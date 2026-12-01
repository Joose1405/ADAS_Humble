// supervision_node.cpp  (Guardian v2)
// Nodo ROS 2 delgado: recibe, valida datos, llama a guardian::Arbiter y publica.
// Toda la lógica de decisión vive en guardian_logic.hpp (probable sin ROS).
#include <algorithm>
#include <chrono>
#include <cmath>
#include <memory>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "geometry_msgs/msg/point.hpp"
#include "std_msgs/msg/float32.hpp"
#include "std_msgs/msg/string.hpp"

#include "guardian_logic.hpp"

using namespace std::chrono_literals;

class GuardianSupervisorNode : public rclcpp::Node
{
public:
  GuardianSupervisorNode() : Node("guardian_supervisor_node")
  {
    // ---- Parámetros ----
    guardian::Params p;
    p.max_speed             = declareD("max_longitudinal_speed_mps", p.max_speed);
    p.smoothing_start_speed = declareD("smoothing_start_speed_mps", p.smoothing_start_speed);
    p.max_reverse_speed     = declareD("max_reverse_speed_mps", p.max_reverse_speed);
    p.max_lat_accel         = declareD("max_lateral_accel_mps2", p.max_lat_accel);
    p.lat_accel_start_ratio = declareD("lateral_start_ratio", p.lat_accel_start_ratio);
    p.ttc_warning           = declareD("ttc_warning_threshold_s", p.ttc_warning);
    p.ttc_critical          = declareD("ttc_critical_threshold_s", p.ttc_critical);
    p.lane_half_width       = declareD("lane_half_width_m", p.lane_half_width);
    p.aeb_min_gap           = declareD("aeb_min_gap_m", p.aeb_min_gap);
    arbiter_.setParams(p);

    this->declare_parameter<int>("heartbeat_timeout_ms", 100);
    this->declare_parameter<int>("speedometer_timeout_ms", 200);
    this->declare_parameter<int>("obstacle_timeout_ms", 500);
    heartbeat_timeout_ms_  = this->get_parameter("heartbeat_timeout_ms").as_int();
    speedometer_timeout_ms_ = this->get_parameter("speedometer_timeout_ms").as_int();
    obstacle_timeout_ms_   = this->get_parameter("obstacle_timeout_ms").as_int();

    // ---- Suscripciones / publicadores ----
    sub_raw_cmd_ = this->create_subscription<geometry_msgs::msg::Twist>(
      "/vehicle/raw_cmd_vel", 10,
      std::bind(&GuardianSupervisorNode::rawCmdCallback, this, std::placeholders::_1));
    sub_speedometer_ = this->create_subscription<std_msgs::msg::Float32>(
      "/vehicle/speedometer", 10,
      std::bind(&GuardianSupervisorNode::speedometerCallback, this, std::placeholders::_1));
    sub_obstacle_ = this->create_subscription<geometry_msgs::msg::Point>(
      "/perception/lead_obstacle", 10,
      std::bind(&GuardianSupervisorNode::obstacleCallback, this, std::placeholders::_1));

    pub_safe_cmd_ = this->create_publisher<geometry_msgs::msg::Twist>("/vehicle/safe_cmd_vel", 10);
    pub_alert_ = this->create_publisher<std_msgs::msg::String>("/guardian/alert", 10);

    timer_ = this->create_wall_timer(
      20ms, std::bind(&GuardianSupervisorNode::supervisionLoop, this));

    RCLCPP_INFO(this->get_logger(), "Guardian v2 iniciado [50 Hz].");
  }

private:
  double declareD(const std::string &name, double def)
  {
    this->declare_parameter<double>(name, def);
    return this->get_parameter(name).as_double();
  }

  void rawCmdCallback(const geometry_msgs::msg::Twist::SharedPtr msg)
  {
    latest_raw_cmd_ = *msg;
    last_cmd_timestamp_ = this->now();
    has_received_cmd_ = true;
  }

  void speedometerCallback(const std_msgs::msg::Float32::SharedPtr msg)
  {
    current_chassis_speed_ = std::max(0.0, static_cast<double>(msg->data));
    last_speed_timestamp_ = this->now();
    has_speedometer_data_ = true;
  }

  void obstacleCallback(const geometry_msgs::msg::Point::SharedPtr msg)
  {
    latest_obstacle_ = *msg;
    last_obstacle_timestamp_ = this->now();
    has_obstacle_data_ = true;
  }

  // Publica la alerta solo si cambió o ya pasó 1 s (antes se publicaba a 50 Hz).
  void emitAlert(const std::string &msg)
  {
    const auto now = this->now();
    if (msg == last_alert_ && (now - last_alert_time_).seconds() < 1.0) return;
    last_alert_ = msg;
    last_alert_time_ = now;
    std_msgs::msg::String alert;
    alert.data = msg;
    pub_alert_->publish(alert);
    RCLCPP_WARN(this->get_logger(), "%s", msg.c_str());
  }

  void supervisionLoop()
  {
    if (!has_received_cmd_) return;
    const auto now = this->now();

    // Watchdog de comunicación con el conductor/teleop
    const double cmd_age_ms = (now - last_cmd_timestamp_).nanoseconds() / 1e6;
    if (cmd_age_ms > heartbeat_timeout_ms_) {
      pub_safe_cmd_->publish(geometry_msgs::msg::Twist());   // todo en cero
      emitAlert("CRITICAL: Heartbeat timeout en raw_cmd_vel. Parada de seguridad aplicada.");
      return;
    }

    guardian::Input in;
    in.v_cmd = latest_raw_cmd_.linear.x;
    in.w_cmd = latest_raw_cmd_.angular.z;

    // Velocidad del CAN con control de frescura
    const bool speed_fresh = has_speedometer_data_ &&
      (now - last_speed_timestamp_).nanoseconds() / 1e6 < speedometer_timeout_ms_;
    in.speed_valid = speed_fresh;
    in.v_real = speed_fresh ? current_chassis_speed_ : std::max(0.0, in.v_cmd);

    // Obstáculo con control de frescura y compensación de la edad del dato:
    // el gap que llegó hace `age` s ya es más corto si nos estábamos acercando.
    const double obs_age_s = (now - last_obstacle_timestamp_).seconds();
    in.obstacle_valid = has_obstacle_data_ && obs_age_s * 1000.0 < obstacle_timeout_ms_;
    if (in.obstacle_valid) {
      in.closing = latest_obstacle_.z;                       // v_ego - v_lead
      in.lateral = latest_obstacle_.y;
      in.gap = std::max(0.0, latest_obstacle_.x - std::max(0.0, in.closing) * obs_age_s);
    }

    const guardian::Output out = arbiter_.step(in);

    geometry_msgs::msg::Twist safe_cmd;
    safe_cmd.linear.x = out.v_safe;
    safe_cmd.angular.z = out.w_safe;
    pub_safe_cmd_->publish(safe_cmd);

    // Una sola alerta por ciclo, la de mayor prioridad
    if (out.col_emergency) {
      emitAlert("EMERGENCY: AEB activo. Frenando/detenido; suelta el acelerador para liberar.");
    } else if (out.col_warning) {
      emitAlert("WARNING: Riesgo de colision. Frenado preventivo en progreso.");
    } else if (out.lat_active) {
      emitAlert("WARNING: Limite de aceleracion lateral (0.3 g). Tasa de guinada limitada.");
    } else if (out.long_active) {
      emitAlert("WARNING: Limite de velocidad (ODD). Demanda saturada.");
    } else if (!speed_fresh) {
      emitAlert("WARNING: Sin velocidad reciente del CAN (/vehicle/speedometer).");
    } else if (!in.obstacle_valid) {
      emitAlert("WARNING: Sin datos recientes de percepcion. AEB no disponible.");
    }
  }

  rclcpp::Subscription<geometry_msgs::msg::Twist>::SharedPtr sub_raw_cmd_;
  rclcpp::Subscription<std_msgs::msg::Float32>::SharedPtr sub_speedometer_;
  rclcpp::Subscription<geometry_msgs::msg::Point>::SharedPtr sub_obstacle_;
  rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr pub_safe_cmd_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr pub_alert_;
  rclcpp::TimerBase::SharedPtr timer_;

  guardian::Arbiter arbiter_;

  geometry_msgs::msg::Twist latest_raw_cmd_;
  geometry_msgs::msg::Point latest_obstacle_;
  double current_chassis_speed_{0.0};

  rclcpp::Time last_cmd_timestamp_{0, 0, RCL_ROS_TIME};
  rclcpp::Time last_speed_timestamp_{0, 0, RCL_ROS_TIME};
  rclcpp::Time last_obstacle_timestamp_{0, 0, RCL_ROS_TIME};
  rclcpp::Time last_alert_time_{0, 0, RCL_ROS_TIME};
  std::string last_alert_;

  bool has_received_cmd_{false};
  bool has_speedometer_data_{false};
  bool has_obstacle_data_{false};

  int heartbeat_timeout_ms_{100};
  int speedometer_timeout_ms_{200};
  int obstacle_timeout_ms_{500};
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<GuardianSupervisorNode>());
  rclcpp::shutdown();
  return 0;
}
