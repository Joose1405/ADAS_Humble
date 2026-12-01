#include <chrono>
#include <memory>
#include <algorithm>
#include <cmath>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "geometry_msgs/msg/point.hpp"
#include "std_msgs/msg/float32.hpp"
#include "std_msgs/msg/string.hpp"

using namespace std::chrono_literals;

class GuardianSupervisorNode : public rclcpp::Node
{
public:
  GuardianSupervisorNode() : Node("guardian_supervisor_node")
  {
    // 1. Declaración de parámetros dinámicos
    this->declare_parameter<double>("max_longitudinal_speed_mps", 13.89); // 50 km/h
    this->declare_parameter<double>("smoothing_start_speed_mps", 12.50);  // 45 km/h (Inicio de bisagra)
    this->declare_parameter<double>("max_reverse_speed_mps", 5.56);       // 20 km/h
    this->declare_parameter<double>("max_lateral_accel_mps2", 2.94);      // 0.3g
    this->declare_parameter<double>("ttc_warning_threshold_s", 2.0);      // Inicio de ponderación AEB
    this->declare_parameter<double>("ttc_critical_threshold_s", 1.5);     // Intervención completa
    this->declare_parameter<int>("heartbeat_timeout_ms", 100);

    max_speed_ = this->get_parameter("max_longitudinal_speed_mps").as_double();
    smoothing_start_speed_ = this->get_parameter("smoothing_start_speed_mps").as_double();
    max_reverse_speed_ = this->get_parameter("max_reverse_speed_mps").as_double();
    max_lat_accel_ = this->get_parameter("max_lateral_accel_mps2").as_double();
    ttc_warning_threshold_ = this->get_parameter("ttc_warning_threshold_s").as_double();
    ttc_critical_threshold_ = this->get_parameter("ttc_critical_threshold_s").as_double();
    heartbeat_timeout_ms_ = this->get_parameter("heartbeat_timeout_ms").as_int();

    // 2. Suscripciones
    sub_raw_cmd_ = this->create_subscription<geometry_msgs::msg::Twist>(
      "/vehicle/raw_cmd_vel", 10,
      std::bind(&GuardianSupervisorNode::rawCmdCallback, this, std::placeholders::_1));

    sub_speedometer_ = this->create_subscription<std_msgs::msg::Float32>(
      "/vehicle/speedometer", 10,
      std::bind(&GuardianSupervisorNode::speedometerCallback, this, std::placeholders::_1));

    sub_obstacle_ = this->create_subscription<geometry_msgs::msg::Point>(
      "/perception/lead_obstacle", 10,
      std::bind(&GuardianSupervisorNode::obstacleCallback, this, std::placeholders::_1));

    // 3. Publicadores
    pub_safe_cmd_ = this->create_publisher<geometry_msgs::msg::Twist>("/vehicle/safe_cmd_vel", 10);
    pub_alert_ = this->create_publisher<std_msgs::msg::String>("/guardian/alert", 10);

    // 4. Temporizador determinista a 50 Hz (20 ms)
    timer_ = this->create_wall_timer(
      20ms, std::bind(&GuardianSupervisorNode::supervisionLoop, this));

    RCLCPP_INFO(this->get_logger(),
      "Guardian Mode Supervisor iniciado [50 Hz]. Ponderación continua con Squared Hinge activa.");
  }

private:
  void rawCmdCallback(const geometry_msgs::msg::Twist::SharedPtr msg)
  {
    latest_raw_cmd_ = *msg;
    last_cmd_timestamp_ = this->now();
    has_received_cmd_ = true;
  }

  void speedometerCallback(const std_msgs::msg::Float32::SharedPtr msg)
  {
    current_chassis_speed_ = std::max(0.0f, msg->data);
    has_speedometer_data_ = true;
  }

  void obstacleCallback(const geometry_msgs::msg::Point::SharedPtr msg)
  {
    latest_obstacle_ = *msg;
    last_obstacle_timestamp_ = this->now();
    has_obstacle_data_ = true;
  }

  void publishAlert(const std::string &message)
  {
    std_msgs::msg::String alert;
    alert.data = message;
    pub_alert_->publish(alert);
    RCLCPP_WARN_THROTTLE(this->get_logger(), *this->get_clock(), 1000, "%s", message.c_str());
  }

  void supervisionLoop()
  {
    if (!has_received_cmd_) return;

    // Fail-Safe: Watchdog de pérdida de comunicación (100 ms)
    auto elapsed_cmd_ms = (this->now() - last_cmd_timestamp_).nanoseconds() / 1e6;
    if (elapsed_cmd_ms > heartbeat_timeout_ms_) {
      geometry_msgs::msg::Twist emergency_stop_cmd;
      pub_safe_cmd_->publish(emergency_stop_cmd);
      publishAlert("CRITICAL: Heartbeat timeout en raw_cmd_vel. Parada de seguridad aplicada.");
      return;
    }

    // Copia base del comando del conductor
    double v_cmd = latest_raw_cmd_.linear.x;
    double w_cmd = latest_raw_cmd_.angular.z;

    // Velocidad real del vehículo (fallback a la demanda si aún no inicia el puente)
    double v_real = has_speedometer_data_ ? static_cast<double>(current_chassis_speed_) : std::max(0.0, v_cmd);

    // =========================================================================
    // ETAPA 1: Ponderación de Decisión Longitudinal (Squared Hinge Penalty)
    // =========================================================================
    double v_arbitrated = v_cmd;

    if (v_cmd > smoothing_start_speed_) {
      // Cálculo del término de bisagra normalizado: (v_cmd - v_start) / (v_limit - v_start)
      double hinge_excess = std::max(0.0, v_cmd - smoothing_start_speed_);
      double normalized_ratio = hinge_excess / (max_speed_ - smoothing_start_speed_);
      
      // Peso de intervención alpha_long continuo en [0.0, 1.0]
      double alpha_long = std::min(1.0, std::pow(normalized_ratio, 2.0));

      // Mezcla continua: entre 45 y 50 km/h la demanda se satura suavemente
      v_arbitrated = (1.0 - alpha_long) * v_cmd + alpha_long * max_speed_;

      publishAlert("WARNING: Aproximación al límite ODD (50 km/h). Ponderación longitudinal activa.");
    } else if (v_cmd < -max_reverse_speed_) {
      v_arbitrated = -max_reverse_speed_;
      publishAlert("WARNING: Límite de velocidad en reversa excedido. Comando saturado.");
    }

    // =========================================================================
    // ETAPA 2: Ponderación de Decisión Lateral (Aceleración Centrípeta 0.3g)
    // =========================================================================
    double effective_speed = std::max(v_real, 1.0);
    double w_max_physical = max_lat_accel_ / effective_speed;
    double lat_accel_demanded = effective_speed * std::abs(w_cmd);

    double w_arbitrated = w_cmd;

    // Banda de intervención lateral: inicia al 80% del límite (0.24g)
    double lat_accel_start = 0.8 * max_lat_accel_;

    if (lat_accel_demanded > lat_accel_start) {
      double lat_ratio = (lat_accel_demanded - lat_accel_start) / (max_lat_accel_ - lat_accel_start);
      double alpha_lat = std::min(1.0, std::pow(std::max(0.0, lat_ratio), 2.0));

      double w_target_clamped = std::copysign(w_max_physical, w_cmd);
      w_arbitrated = (1.0 - alpha_lat) * w_cmd + alpha_lat * w_target_clamped;

      publishAlert("WARNING: Riesgo de inestabilidad lateral (>0.3g). Tasa de guiñada modulada.");
    }

    // =========================================================================
    // ETAPA 3: Ponderación de Decisión por Colisión (TTC Cuadrático Continuo)
    // =========================================================================
    double alpha_col = 0.0;
    bool obs_valid = has_obstacle_data_ && 
                     ((this->now() - last_obstacle_timestamp_).nanoseconds() / 1e6 < 500.0);

    if (obs_valid) {
      double d_x = latest_obstacle_.x;
      double d_y = latest_obstacle_.y;
      double v_lead = latest_obstacle_.z;

      // Filtrado geométrico de carril: carril de ancho 3.5m (|d_y| <= 1.75m)
      if (d_x > 0.0 && std::abs(d_y) <= 1.75) {
        double delta_v = v_real - v_lead;

        if (delta_v > 0.1) {
          double ttc = d_x / delta_v;

          if (ttc <= ttc_critical_threshold_) {
            // Zona crítica (TTC <= 1.5s): Autoridad absoluta al freno de emergencia
            alpha_col = 1.0;
            publishAlert("EMERGENCY: TTC crítico (< 1.5s). Aplicando frenado de emergencia total.");
          } else if (ttc < ttc_warning_threshold_) {
            // Zona de transición (1.5s < TTC < 2.0s): Ponderación cuadrática de intervención
            double norm_ttc = (ttc_warning_threshold_ - ttc) / (ttc_warning_threshold_ - ttc_critical_threshold_);
            alpha_col = std::pow(norm_ttc, 2.0);
            publishAlert("WARNING: Riesgo de colisión inminente. Frenado preventivo en progreso.");
          }
        }
      }
    }

    // =========================================================================
    // ARBITRAJE FINAL DETERMINISTA
    // =========================================================================
    geometry_msgs::msg::Twist safe_cmd;
    // La deceleración se aplica suavemente conforme alpha_col crece de 0 a 1
    safe_cmd.linear.x = (1.0 - alpha_col) * v_arbitrated;
    safe_cmd.angular.z = (1.0 - alpha_col) * w_arbitrated;

    pub_safe_cmd_->publish(safe_cmd);
  }

  // Subscripciones y publicadores
  rclcpp::Subscription<geometry_msgs::msg::Twist>::SharedPtr sub_raw_cmd_;
  rclcpp::Subscription<std_msgs::msg::Float32>::SharedPtr sub_speedometer_;
  rclcpp::Subscription<geometry_msgs::msg::Point>::SharedPtr sub_obstacle_;
  rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr pub_safe_cmd_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr pub_alert_;
  rclcpp::TimerBase::SharedPtr timer_;

  // Variables de estado
  geometry_msgs::msg::Twist latest_raw_cmd_;
  geometry_msgs::msg::Point latest_obstacle_;
  float current_chassis_speed_{0.0f};

  rclcpp::Time last_cmd_timestamp_{0, 0, RCL_ROS_TIME};
  rclcpp::Time last_obstacle_timestamp_{0, 0, RCL_ROS_TIME};

  bool has_received_cmd_{false};
  bool has_speedometer_data_{false};
  bool has_obstacle_data_{false};

  // Parámetros de calibración ODD
  double max_speed_{13.89};
  double smoothing_start_speed_{12.50};
  double max_reverse_speed_{5.56};
  double max_lat_accel_{2.94};
  double ttc_warning_threshold_{2.0};
  double ttc_critical_threshold_{1.5};
  int heartbeat_timeout_ms_{100};
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<GuardianSupervisorNode>());
  rclcpp::shutdown();
  return 0;
}