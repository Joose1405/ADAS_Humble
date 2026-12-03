// guardian_supervisor_v3_node.cpp  (Guardian v3, SIN AEB)
// Nodo ROS 2 delgado: valida entradas, llama a guardian3::Guardian y publica la ENVOLVENTE.
// Toda la logica vive en guardian_core.hpp (probada con g++ sin ROS).
//
// Entradas (todas por "ultimo valor", sin sincronizar por header.stamp):
//   velocidad  : /spdg/vehicle_speed (km/h) + mapa CAN (speed_source:=can, por defecto) o
//                /v2v/bsm (v2v_msgs/BSM, campo velocity, m/s) = velocidad corregida de ego_state (speed_source:=bsm).
//   direccion  : /vehicle/steering_report (av_msgs/SteeringReport, angulo de rueda) o
//                /spdg/yaw_rate (deg/s) convertida con la geometria (steer_source:=yaw_rate).
//   /guardian/enable         std_msgs/Bool   bandera de activacion (transient_local)
//   /guardian/reset          std_msgs/Bool   true = reinicio explicito del modo LIMITADO
//   /guardian/external_fault std_msgs/Bool   falla declarada desde fuera (pruebas / supervisor)
//   /zone/speed_limit        guardian_msgs/ZoneSpeedLimit  limite de velocidad de la zona (nodo externo, 10 Hz).
//                            Opcional (zone_limit_enabled). Con dato valido MANDA el tope (sube al instante, baja en rampa); max_longitudinal_speed_mps
//                            es el tope sin zona y el respaldo. Si falta, se conserva el ultimo valor
//                            zone_hold_s y despues se usa zone_fallback_speed_mps (-1 = max_longitudinal_speed_mps).
// Salidas:
//   /guardian/envelope  guardian_msgs/GuardianEnvelope  (50 Hz fijo)
//   /guardian/steering_limits guardian_msgs/SteeringLimits  (50 Hz, siempre; limites de direccion para la
//                       asistencia lateral. El contador es el latido: ver el .msg. Lo consume el puente ROS->CAN)
//   /guardian/alert     std_msgs/String                 (maximo 1 Hz, para la HMI)
//   /diagnostics        estado "control/guardian" a 10 Hz (OK / WARN / ERROR)
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <fstream>
#include <memory>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/bool.hpp"
#include "std_msgs/msg/float64.hpp"
#include "std_msgs/msg/string.hpp"
#include "diagnostic_msgs/msg/diagnostic_array.hpp"
#include "diagnostic_msgs/msg/diagnostic_status.hpp"
#include "guardian_msgs/msg/guardian_envelope.hpp"
#include "guardian_msgs/msg/steering_limits.hpp"
#include "guardian_msgs/msg/zone_speed_limit.hpp"
#ifdef GUARDIAN_HAVE_BSM
#include "v2v_msgs/msg/bsm.hpp"
#endif
#ifdef GUARDIAN_HAVE_AV
#include "av_msgs/msg/steering_report.hpp"
#endif

#include "guardian_core.hpp"
#include "speed_map.hpp"

using namespace std::chrono_literals;


class GuardianV3Node : public rclcpp::Node
{
public:
  GuardianV3Node() : Node("guardian_v3")
  {
    // ---------------- parametros del nucleo ----------------
    guardian3::Params p;
    p.max_speed             = declareD("max_longitudinal_speed_mps", p.max_speed);
    p.smoothing_start_speed = 0.9 * p.max_speed; //El inicio del frenado siempre sera al 90%
    p.speed_brake_max       = declareD("speed_brake_max_mps2", p.speed_brake_max);
    p.max_lat_accel         = declareD("max_lateral_accel_mps2", p.max_lat_accel);
    p.lat_start_ratio       = declareD("lateral_start_ratio", p.lat_start_ratio);
    p.wheelbase             = declareD("wheelbase_m", p.wheelbase);
    p.max_steer_angle       = declareD("max_steer_angle_rad", p.max_steer_angle);
    p.max_steer_rate        = declareD("max_steer_rate_rad_s", p.max_steer_rate);
    p.min_speed_steer       = declareD("min_speed_steer_mps", p.min_speed_steer);
    p.lat_zone_ratio        = declareD("lateral_zone_ratio", p.lat_zone_ratio);
    p.lat_min_speed         = declareD("lateral_min_speed_mps", p.lat_min_speed);
    p.lat_min_speed_hyst    = declareD("lateral_min_speed_hyst_mps", p.lat_min_speed_hyst);
    p.speed_floor           = declareD("speed_floor_mps", p.speed_floor);
    p.limp_decel            = declareD("limp_decel_mps2", p.limp_decel);
    p.init_timeout          = declareD("init_timeout_s", p.init_timeout);
    p.recover_hold          = declareD("recover_hold_s", p.recover_hold);
    p.zone_hold             = declareD("zone_hold_s", p.zone_hold);
    p.zone_decel            = declareD("zone_decel_mps2", p.zone_decel);
    p.zone_fallback         = declareD("zone_fallback_speed_mps", p.zone_fallback);   // <= 0: usa max_longitudinal_speed_mps
    wheelbase_ = p.wheelbase;
    core_.setParams(p);

    // ---------------- parametros del nodo ----------------
    enabled_ = declareB("enabled", true);
    speed_timeout_s_ = declareD("speed_timeout_ms", 200.0) * 1e-3;
    steer_timeout_s_ = declareD("steer_timeout_ms", 200.0) * 1e-3;
    steer_require_valid_ = declareB("steer_require_valid", true);
    const double rate_hz = std::max(10.0, declareD("publish_rate_hz", 50.0));
    diag_name_ = declareS("diagnostics_name", "control/guardian");
    speed_source_ = declareS("speed_source", "can");
    steer_source_ = declareS("steer_source", "steering_report");
    const std::string bsm_topic = declareS("bsm_topic", "/v2v/bsm");
    const std::string can_topic = declareS("can_speed_topic", "/spdg/vehicle_speed");
    speed_map_ = SpeedMap::parse(declareS("can_speed_map", "0:0, 60.7:58.3, 100:97.6"));
    const std::string steer_topic = declareS("steering_report_topic", "/vehicle/steering_report");
    const std::string yaw_topic = declareS("yaw_rate_topic", "/spdg/yaw_rate");
    const std::string log_csv = declareS("log_csv", "");
    const std::string lat_topic = declareS("steering_limits_topic", "/guardian/steering_limits");
    zone_enabled_ = declareB("zone_limit_enabled", true);
    const std::string zone_topic = declareS("zone_limit_topic", "/zone/speed_limit");
    zone_timeout_s_ = declareD("zone_timeout_ms", 500.0) * 1e-3;

    // ---------------- entradas ----------------
    const auto in_qos = rclcpp::SensorDataQoS();   // best-effort: recibe de publicadores reliable o best-effort
    if (speed_source_ == "bsm") {
#ifdef GUARDIAN_HAVE_BSM
      sub_bsm_ = create_subscription<v2v_msgs::msg::BSM>(
        bsm_topic, in_qos, [this](v2v_msgs::msg::BSM::ConstSharedPtr m) {
          setSpeed(static_cast<double>(m->velocity));
        });
#else
      throw std::runtime_error("speed_source=bsm pero v2v_msgs no estaba disponible al compilar; usa speed_source:=can");
#endif
    } else if (speed_source_ == "can") {
      sub_can_ = create_subscription<std_msgs::msg::Float64>(
        can_topic, in_qos, [this](std_msgs::msg::Float64::ConstSharedPtr m) {
          setSpeed(speed_map_.apply(m->data) / 3.6);
        });
    } else {
      throw std::runtime_error("speed_source debe ser 'bsm' o 'can'");
    }

    if (steer_source_ == "steering_report") {
#ifdef GUARDIAN_HAVE_AV
      sub_steer_ = create_subscription<av_msgs::msg::SteeringReport>(
        steer_topic, in_qos, [this](av_msgs::msg::SteeringReport::ConstSharedPtr m) {
          steer_ = static_cast<double>(m->angle);
          steer_msg_valid_ = m->valid;
          t_steer_ = this->now(); have_steer_ = true;
        });
#else
      throw std::runtime_error("steer_source=steering_report pero av_msgs no estaba disponible; usa steer_source:=yaw_rate");
#endif
    } else if (steer_source_ == "yaw_rate") {
      sub_yaw_ = create_subscription<std_msgs::msg::Float64>(
        yaw_topic, in_qos, [this](std_msgs::msg::Float64::ConstSharedPtr m) {
          yaw_rate_ = m->data * M_PI / 180.0;      // deg/s -> rad/s, + izquierda
          t_steer_ = this->now(); have_steer_ = true;
        });
    } else {
      throw std::runtime_error("steer_source debe ser 'steering_report' o 'yaw_rate'");
    }

    if (zone_enabled_) {
      // best-effort: compatible con un publicador reliable o best-effort; la frescura se mide con la hora de llegada
      sub_zone_ = create_subscription<guardian_msgs::msg::ZoneSpeedLimit>(
        zone_topic, in_qos, [this](guardian_msgs::msg::ZoneSpeedLimit::ConstSharedPtr m) {
          zone_limit_ = static_cast<double>(m->limit_mps);
          zone_msg_valid_ = m->valid;
          zone_id_ = m->zone_id;
          t_zone_ = this->now(); have_zone_ = true;
        });
    }

    const auto latched = rclcpp::QoS(1).reliable().transient_local();
    sub_enable_ = create_subscription<std_msgs::msg::Bool>(
      "/guardian/enable", latched, [this](std_msgs::msg::Bool::ConstSharedPtr m) {
        if (enabled_ != m->data) RCLCPP_WARN(get_logger(), "Bandera enable -> %s", m->data ? "true" : "false");
        enabled_ = m->data;
      });
    sub_reset_ = create_subscription<std_msgs::msg::Bool>(
      "/guardian/reset", 10, [this](std_msgs::msg::Bool::ConstSharedPtr m) { if (m->data) reset_pulse_ = true; });
    sub_fault_ = create_subscription<std_msgs::msg::Bool>(
      "/guardian/external_fault", 10, [this](std_msgs::msg::Bool::ConstSharedPtr m) { external_fault_ = m->data; });

    // ---------------- salidas ----------------
    pub_env_ = create_publisher<guardian_msgs::msg::GuardianEnvelope>("/guardian/envelope", 10);
    pub_lat_ = create_publisher<guardian_msgs::msg::SteeringLimits>(lat_topic, rclcpp::QoS(10).reliable());
    pub_alert_ = create_publisher<std_msgs::msg::String>("/guardian/alert", 10);
    pub_diag_ = create_publisher<diagnostic_msgs::msg::DiagnosticArray>("/diagnostics", 10);

    if (!log_csv.empty()) {
      csv_.open(log_csv);
      if (csv_) {
        csv_ << "t,v,v_cap,brake_request,steer_demand,steer_shaped,steer_limit,a_lat_demand,a_lat_out,"
                "state,speed_limit_active,lateral_limit_active,reason,enabled,speed_valid,"
                "t_ns,steer_valid,speed_age_s,"
                "zone_limit_in,zone_limit_eff,zone_target,zone_stale,zone_id,zone_age_s,"
                "lat_enable,lat_valid,lat_limit_left,lat_limit_right,lat_zone_left,lat_zone_right,lat_speed_used\n";
        RCLCPP_INFO(get_logger(), "Registrando en %s", log_csv.c_str());
      } else {
        RCLCPP_ERROR(get_logger(), "No pude abrir log_csv=%s", log_csv.c_str());
      }
    }

    period_s_ = 1.0 / rate_hz;
    timer_ = create_wall_timer(std::chrono::duration<double>(period_s_), [this]() { loop(); });
    diag_timer_ = create_wall_timer(100ms, [this]() { publishDiagnostics(); });

    RCLCPP_INFO(get_logger(),
      "Guardian v3 [%.0f Hz] velocidad=%s direccion=%s enabled=%s tope=%.2f m/s piso=%.2f m/s limp=%.2f m/s2",
      rate_hz, speed_source_.c_str(), steer_source_.c_str(), enabled_ ? "true" : "false",
      p.max_speed, p.speed_floor, p.limp_decel);
    RCLCPP_INFO(get_logger(), "Limites laterales: %s zona al %.0f %% del limite; asistencia apagada bajo %.2f m/s (histeresis %.2f)",
      lat_topic.c_str(), 100.0 * std::min(std::max(p.lat_zone_ratio, 0.0), 1.0), p.lat_min_speed, p.lat_min_speed_hyst);
    if (zone_enabled_) {
      RCLCPP_INFO(get_logger(),
        "Limite de zona: %s timeout=%.0f ms retencion=%.1f s bajada=%.2f m/s2 respaldo=%.2f m/s",
        zone_topic.c_str(), zone_timeout_s_ * 1e3, p.zone_hold, p.zone_decel,
        p.zone_fallback > 0.0 ? std::min(p.zone_fallback, p.max_speed) : p.max_speed);
    } else {
      RCLCPP_INFO(get_logger(), "Limite de zona DESACTIVADO: el tope es siempre max_longitudinal_speed_mps");
    }
  }

  ~GuardianV3Node() override { if (csv_) csv_.flush(); }

private:
  double declareD(const std::string &n, double d) { declare_parameter<double>(n, d); return get_parameter(n).as_double(); }
  bool declareB(const std::string &n, bool d) { declare_parameter<bool>(n, d); return get_parameter(n).as_bool(); }
  std::string declareS(const std::string &n, const std::string &d) {
    declare_parameter<std::string>(n, d); return get_parameter(n).as_string();
  }

  void setSpeed(double v) {
    speed_ = std::max(0.0, v);
    t_speed_ = this->now();
    have_speed_ = true;
  }

  void emitAlert(const std::string &msg) {
    const auto now = this->now();
    if (msg == last_alert_ && (now - last_alert_t_).seconds() < 1.0) return;
    last_alert_ = msg; last_alert_t_ = now;
    std_msgs::msg::String a; a.data = msg;
    pub_alert_->publish(a);
    RCLCPP_WARN(get_logger(), "%s", msg.c_str());
  }

  void loop() {
    const auto now = this->now();
    if (!t0_set_) { t0_ = now; last_loop_ = now; t0_set_ = true; }
    const double dt = std::max(1e-3, (now - last_loop_).seconds());
    last_loop_ = now;

    guardian3::Input in;
    in.enabled = enabled_;
    in.external_fault = external_fault_;
    in.reset_request = reset_pulse_; reset_pulse_ = false;

    const bool speed_ok = have_speed_ && (now - t_speed_).seconds() < speed_timeout_s_;
    in.speed_valid = speed_ok;
    in.v = speed_;

    const bool steer_fresh = have_steer_ && (now - t_steer_).seconds() < steer_timeout_s_;
    if (steer_source_ == "steering_report") {
      in.steer_valid = steer_fresh && (steer_msg_valid_ || !steer_require_valid_);
      in.steer_demand = steer_;
    } else {
      // angulo de rueda aplicado a partir de la guinada medida y la velocidad (modelo cinematico)
      in.steer_valid = steer_fresh && speed_ok && speed_ >= 1.0;
      in.steer_demand = in.steer_valid ? std::atan(wheelbase_ * yaw_rate_ / speed_) : 0.0;
    }

    // limite de zona: dato recibido, fresco (timeout con la hora local de llegada) y valido
    const double zone_age = have_zone_ ? (now - t_zone_).seconds() : -1.0;
    in.zone_enabled = zone_enabled_;
    in.zone_limit = zone_limit_;
    in.zone_valid = zone_enabled_ && have_zone_ && zone_age < zone_timeout_s_ && zone_msg_valid_ &&
                    std::isfinite(zone_limit_) && zone_limit_ > 0.0;

    const guardian3::Output out = core_.step(in, dt);

    guardian_msgs::msg::GuardianEnvelope e;
    e.header.stamp = now;
    e.counter = counter_++;
    e.state = static_cast<uint8_t>(out.state);
    e.active = out.active;
    e.reason = static_cast<uint16_t>(out.reason);
    e.speed = static_cast<float>(out.speed);
    e.speed_cap = static_cast<float>(out.speed_cap);
    e.brake_request = static_cast<float>(out.brake_request);
    e.steer_limit = static_cast<float>(out.steer_limit);
    e.steer_shaped = static_cast<float>(out.steer_shaped);      // NaN si no hay demanda
    e.steer_rate_limit = static_cast<float>(out.steer_rate_limit);
    e.speed_limit_active = out.speed_limit_active;
    e.lateral_limit_active = out.lateral_limit_active;
    pub_env_->publish(e);
    last_out_ = out;

    // Limites para la asistencia lateral: se publican SIEMPRE (el contador es el latido); con valid=false se ignoran
    guardian_msgs::msg::SteeringLimits l;
    l.header.stamp = now;
    l.counter = lat_counter_++;
    l.lat_enable = in.enabled && out.lat_speed_ok;   // habilitado Y dentro del rango de velocidad
    l.valid = out.lat_valid;
    l.limit_left_rad = static_cast<float>(out.lat_limit_left);
    l.limit_right_rad = static_cast<float>(out.lat_limit_right);
    l.zone_left_rad = static_cast<float>(out.lat_zone_left);
    l.zone_right_rad = static_cast<float>(out.lat_zone_right);
    l.speed_used_mps = static_cast<float>(out.lat_speed_used);
    pub_lat_->publish(l);

    // Una sola alerta por ciclo, la de mayor prioridad (textos sin acentos para la HMI)
    using guardian3::State;
    if (out.state == State::LIMP) {
      emitAlert("CRITICAL: Guardian en modo LIMITADO. Velocidad maxima bajando; se requiere reinicio.");
    } else if (out.state == State::OFF) {
      emitAlert("WARNING: Guardian DESACTIVADO (enabled=false). Sin limites de velocidad ni lateral.");
    } else if (out.state == State::INIT) {
      emitAlert("WARNING: Guardian esperando velocidad valida.");
    } else if (out.speed_limit_active) {
      emitAlert("WARNING: Limite de velocidad. Peticion de freno activa.");
    } else if (out.lateral_limit_active) {
      emitAlert("WARNING: Limite de aceleracion lateral (0.3 g). Direccion limitada.");
    } else if (out.zone_stale) {
      emitAlert("WARNING: Limite de zona sin dato valido. Se conserva el ultimo valor o el respaldo.");
    } else if (!in.steer_valid) {
      emitAlert("WARNING: Sin direccion valida. Suavizado lateral no disponible.");
    }

    if (csv_) {
      char b[768];
      const double speed_age = have_speed_ ? (now - t_speed_).seconds() : -1.0;
      std::snprintf(b, sizeof b, "%.3f,%.4f,%.4f,%.4f,%.5f,%.5f,%.5f,%.4f,%.4f,%d,%d,%d,%u,%d,%d,%lld,%d,%.4f,%.4f,%.4f,%.4f,%d,%u,%.4f,%d,%d,%.5f,%.5f,%.5f,%.5f,%.4f\n",
        (now - t0_).seconds(), in.v, out.speed_cap, out.brake_request, in.steer_demand,
        std::isnan(out.steer_shaped) ? 0.0 : out.steer_shaped, out.steer_limit,
        std::isnan(out.a_lat_demand) ? 0.0 : out.a_lat_demand, std::isnan(out.a_lat_out) ? 0.0 : out.a_lat_out,
        static_cast<int>(out.state), static_cast<int>(out.speed_limit_active),
        static_cast<int>(out.lateral_limit_active), out.reason, static_cast<int>(in.enabled),
        static_cast<int>(in.speed_valid), static_cast<long long>(now.nanoseconds()),
        static_cast<int>(in.steer_valid), speed_age,
        have_zone_ ? zone_limit_ : -1.0, out.zone_limit_eff, out.zone_target,
        static_cast<int>(out.zone_stale), static_cast<unsigned>(zone_id_), zone_age,
        static_cast<int>(in.enabled && out.lat_speed_ok), static_cast<int>(out.lat_valid), out.lat_limit_left, out.lat_limit_right,
        out.lat_zone_left, out.lat_zone_right, out.lat_speed_used);
      csv_ << b;
      if (++csv_rows_ % 100 == 0) csv_.flush();
    }
  }

  void publishDiagnostics() {
    using DS = diagnostic_msgs::msg::DiagnosticStatus;
    using guardian3::State;
    diagnostic_msgs::msg::DiagnosticArray arr;
    arr.header.stamp = this->now();
    DS s;
    s.name = diag_name_;
    s.hardware_id = "guardian";
    switch (last_out_.state) {
      case State::NOMINAL:
        if (last_out_.zone_stale) { s.level = DS::WARN; s.message = "NOMINAL, limite de zona sin dato valido (ultimo valor/respaldo)"; }
        else { s.level = DS::OK; s.message = "NOMINAL"; }
        break;
      case State::OFF:     s.level = DS::WARN;  s.message = "DESACTIVADO (enabled=false)"; break;
      case State::INIT:    s.level = DS::WARN;  s.message = "INIT: esperando velocidad valida"; break;
      case State::LIMP:    s.level = DS::ERROR; s.message = "LIMP: modo limitado, requiere reinicio"; break;
    }
    arr.status.push_back(s);
    pub_diag_->publish(arr);
  }

  // ---- nucleo y estado ----
  guardian3::Guardian core_;
  guardian3::Output last_out_;
  double wheelbase_{2.9};

  // ---- entradas (ultimo valor) ----
  double speed_{0.0}, steer_{0.0}, yaw_rate_{0.0};
  double zone_limit_{0.0};
  uint32_t zone_id_{0};
  bool have_zone_{false}, zone_msg_valid_{false}, zone_enabled_{true};
  rclcpp::Time t_zone_{0, 0, RCL_ROS_TIME};
  bool have_speed_{false}, have_steer_{false}, steer_msg_valid_{false};
  bool enabled_{true}, external_fault_{false}, reset_pulse_{false}, steer_require_valid_{true};
  rclcpp::Time t_speed_{0, 0, RCL_ROS_TIME}, t_steer_{0, 0, RCL_ROS_TIME};
  rclcpp::Time t0_{0, 0, RCL_ROS_TIME}, last_loop_{0, 0, RCL_ROS_TIME}, last_alert_t_{0, 0, RCL_ROS_TIME};
  bool t0_set_{false};
  std::string last_alert_;

  // ---- configuracion ----
  std::string speed_source_, steer_source_, diag_name_;
  SpeedMap speed_map_;
  double speed_timeout_s_{0.2}, steer_timeout_s_{0.2}, zone_timeout_s_{0.5}, period_s_{0.02};
  uint16_t counter_{0};
  uint8_t lat_counter_{0};

  // ---- registro ----
  std::ofstream csv_;
  long csv_rows_{0};

  // ---- ROS ----
#ifdef GUARDIAN_HAVE_BSM
  rclcpp::Subscription<v2v_msgs::msg::BSM>::SharedPtr sub_bsm_;
#endif
#ifdef GUARDIAN_HAVE_AV
  rclcpp::Subscription<av_msgs::msg::SteeringReport>::SharedPtr sub_steer_;
#endif
  rclcpp::Subscription<std_msgs::msg::Float64>::SharedPtr sub_can_, sub_yaw_;
  rclcpp::Subscription<guardian_msgs::msg::ZoneSpeedLimit>::SharedPtr sub_zone_;
  rclcpp::Subscription<std_msgs::msg::Bool>::SharedPtr sub_enable_, sub_reset_, sub_fault_;
  rclcpp::Publisher<guardian_msgs::msg::GuardianEnvelope>::SharedPtr pub_env_;
  rclcpp::Publisher<guardian_msgs::msg::SteeringLimits>::SharedPtr pub_lat_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr pub_alert_;
  rclcpp::Publisher<diagnostic_msgs::msg::DiagnosticArray>::SharedPtr pub_diag_;
  rclcpp::TimerBase::SharedPtr timer_, diag_timer_;
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<GuardianV3Node>());
  rclcpp::shutdown();
  return 0;
}
