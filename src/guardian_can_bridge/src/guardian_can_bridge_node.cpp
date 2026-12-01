// Puente ROS -> CAN de la asistencia lateral.
//
//   /guardian/steering_limits (guardian_msgs/SteeringLimits, 50 Hz)  ->  trama pc_lat_limits (ID 201, 20 ms)
//   /guardian/envelope        (guardian_msgs/GuardianEnvelope, 50 Hz) ->  trama pc_adas_brake (ID 202, 20 ms)
//                              solo viaja brake_request (m/s^2 <= 0) + contador; send_brake_frame=false por defecto.
//
// Solo traduce y verifica frescura: NO decide nada del Guardian y NO escribe en el vehiculo por si mismo;
// publica un can_msgs/Frame que debe tomar el driver CAN del PC (p. ej. ros2_socketcan, topico /to_can_bus).
//   - El contador se COPIA del mensaje ROS (no lo genera el puente): si el Guardian muere, se congela.
//   - Mensaje ROS vencido (msg_timeout_s) -> valid=0 (el contador sigue congelado).
//   - Limites inconsistentes o fuera de rango de 12 bit -> valid=0 y limites en 0 (ver lateral_can_codec.hpp).
//   - Aun sin mensajes del Guardian la trama sale (lat_enable=0, valid=0): la Speedgoat ve el contador quieto.
#include <chrono>
#include <memory>
#include <string>

#include "can_msgs/msg/frame.hpp"
#include "guardian_msgs/msg/guardian_envelope.hpp"
#include "guardian_msgs/msg/steering_limits.hpp"
#include "brake_can_codec.hpp"
#include "lateral_can_codec.hpp"
#include "rclcpp/rclcpp.hpp"

using namespace std::chrono_literals;
namespace lc = guardian3::latcan;
namespace bc = guardian3::brakecan;

class GuardianCanBridge : public rclcpp::Node {
 public:
  GuardianCanBridge() : Node("guardian_can_bridge") {
    const std::string in_topic = declare_parameter<std::string>("steering_limits_topic", "/guardian/steering_limits");
    const std::string can_topic = declare_parameter<std::string>("can_topic", "/to_can_bus");
    can_id_ = static_cast<uint32_t>(declare_parameter<int>("can_id", static_cast<int>(lc::kDefaultId)));   // PROPUESTO
    timeout_s_ = declare_parameter<double>("msg_timeout_s", 0.1);                                           // [PENDIENTE]
    const double period_s = declare_parameter<double>("period_s", 0.02);                                    // 20 ms (DBC)
    send_lat_ = declare_parameter<bool>("send_lateral_frame", true);
    send_brake_ = declare_parameter<bool>("send_brake_frame", false);   // la trama de freno se habilita a proposito
    const std::string env_topic = declare_parameter<std::string>("envelope_topic", "/guardian/envelope");
    brake_id_ = static_cast<uint32_t>(declare_parameter<int>("brake_can_id", static_cast<int>(bc::kDefaultId)));   // PROPUESTO
    brake_timeout_s_ = declare_parameter<double>("brake_msg_timeout_s", 0.1);                                       // [PENDIENTE]
    if (!(timeout_s_ > 0.0) || !(period_s > 0.0) || !(brake_timeout_s_ > 0.0))
      throw std::runtime_error("msg_timeout_s, brake_msg_timeout_s y period_s deben ser > 0");

    sub_ = create_subscription<guardian_msgs::msg::SteeringLimits>(
        in_topic, rclcpp::QoS(10).best_effort(),
        [this](guardian_msgs::msg::SteeringLimits::ConstSharedPtr m) {
          last_.counter = m->counter;
          last_.lat_enable = m->lat_enable;
          last_.valid = m->valid;
          last_.left_rad = m->limit_left_rad;
          last_.right_rad = m->limit_right_rad;
          last_.zone_left_rad = m->zone_left_rad;
          last_.zone_right_rad = m->zone_right_rad;
          t_rx_ = now();
          have_ = true;
        });
    sub_env_ = create_subscription<guardian_msgs::msg::GuardianEnvelope>(
        env_topic, rclcpp::QoS(10).best_effort(),
        [this](guardian_msgs::msg::GuardianEnvelope::ConstSharedPtr m) {
          last_brake_.counter = static_cast<uint8_t>(m->counter & 0xFFu);   // 8 bit bajos del contador del Guardian
          last_brake_.enable = m->active;                                    // NOMINAL o LIMP; OFF e INIT = 0
          last_brake_.valid = true;
          last_brake_.acc_mps2 = static_cast<double>(m->brake_request);
          t_rx_brake_ = now();
          have_brake_ = true;
        });
    pub_ = create_publisher<can_msgs::msg::Frame>(can_topic, rclcpp::QoS(10).reliable());
    timer_ = create_wall_timer(std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::duration<double>(period_s)),
                               [this]() { tick(); });
    RCLCPP_INFO(get_logger(), "Puente %s -> %s, ID %u (PROPUESTO), cada %.0f ms, mensaje vence a %.0f ms. Trama lateral: %s",
                in_topic.c_str(), can_topic.c_str(), can_id_, period_s * 1e3, timeout_s_ * 1e3, send_lat_ ? "SI" : "NO");
    RCLCPP_INFO(get_logger(), "Trama de freno %s -> ID %u (PROPUESTO), vence a %.0f ms: %s",
                env_topic.c_str(), brake_id_, brake_timeout_s_ * 1e3, send_brake_ ? "SI se envia" : "NO se envia (send_brake_frame=false)");
  }

 private:
  static can_msgs::msg::Frame toRos(const lc::CanFrame &f, const rclcpp::Time &t) {
    can_msgs::msg::Frame m;
    m.header.stamp = t;
    m.id = f.id;
    m.is_rtr = false;
    m.is_extended = false;
    m.is_error = false;
    m.dlc = f.dlc;
    for (int i = 0; i < 8; ++i) m.data[i] = f.data[i];
    return m;
  }

  void tick() {
    const rclcpp::Time t = now();
    if (send_lat_) tickLateral(t);
    if (send_brake_) tickBrake(t);
  }

  void tickBrake(const rclcpp::Time &t) {
    const double age = have_brake_ ? (t - t_rx_brake_).seconds() : 0.0;
    const bc::Brake eff = bc::applyFreshness(have_brake_, age, brake_timeout_s_, last_brake_);
    lc::CanFrame f;
    const bool ok = bc::encode(eff, f, brake_id_);
    const bool stale = have_brake_ && !(age >= 0.0 && age <= brake_timeout_s_);
    if (stale != brake_stale_prev_) {
      brake_stale_prev_ = stale;
      if (stale) RCLCPP_WARN(get_logger(), "Sin /guardian/envelope hace %.0f ms: trama de freno con valid=0 y contador congelado", age * 1e3);
      else       RCLCPP_INFO(get_logger(), "Envolvente del Guardian de nuevo");
    }
    if (!ok && !brake_bad_prev_) RCLCPP_ERROR(get_logger(), "brake_request no finito, positivo o fuera de rango: trama de freno con valid=0 (revisar el Guardian)");
    brake_bad_prev_ = !ok;
    pub_->publish(toRos(f, t));
  }

  void tickLateral(const rclcpp::Time &t) {
    const double age = have_ ? (t - t_rx_).seconds() : 0.0;
    const lc::Limits eff = lc::applyFreshness(have_, age, timeout_s_, last_);
    lc::CanFrame f;
    const bool ok = lc::encode(eff, f, can_id_);

    const bool stale = have_ && !(age >= 0.0 && age <= timeout_s_);
    if (stale != stale_prev_) {
      stale_prev_ = stale;
      if (stale) RCLCPP_WARN(get_logger(), "Sin mensajes del Guardian hace %.0f ms: se manda valid=0 y el contador queda congelado", age * 1e3);
      else       RCLCPP_INFO(get_logger(), "Mensajes del Guardian de nuevo");
    }
    if (!ok && !bad_prev_) RCLCPP_ERROR(get_logger(), "Limites inconsistentes o fuera de rango: se manda valid=0 (revisar el Guardian)");
    bad_prev_ = !ok;

    pub_->publish(toRos(f, t));
  }

  bool send_lat_{true}, send_brake_{false};
  bc::Brake last_brake_;
  bool have_brake_{false}, brake_stale_prev_{false}, brake_bad_prev_{false};
  rclcpp::Time t_rx_brake_{0, 0, RCL_ROS_TIME};
  uint32_t brake_id_{bc::kDefaultId};
  double brake_timeout_s_{0.1};
  rclcpp::Subscription<guardian_msgs::msg::GuardianEnvelope>::SharedPtr sub_env_;

  lc::Limits last_;
  bool have_{false}, stale_prev_{false}, bad_prev_{false};
  rclcpp::Time t_rx_{0, 0, RCL_ROS_TIME};
  uint32_t can_id_{lc::kDefaultId};
  double timeout_s_{0.1};
  rclcpp::Subscription<guardian_msgs::msg::SteeringLimits>::SharedPtr sub_;
  rclcpp::Publisher<can_msgs::msg::Frame>::SharedPtr pub_;
  rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char **argv) {
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<GuardianCanBridge>());
  rclcpp::shutdown();
  return 0;
}
