// speedgoat_adas_mock_node.cpp
// SIMULADOR del Speedgoat en modo ADAS (autonomous = 0), SOLO PRUEBAS EN LAZO ABIERTO.
// Ejecuta speedgoat_adas_model.hpp, que es la unica logica del simulador.
//
//   rosbag -> guardian_v3 -> /guardian/envelope -> ESTE NODO -> /sim/speedgoat/* + CSV
//
// NO publica nada hacia el vehiculo (ni /cmd/pc/*, ni /vehicle/cmd/*). Sus salidas son topicos de
// prueba bajo /sim/. La solicitud de frenado que calcula no se aplica: en lazo abierto la velocidad
// grabada no cambia. El simulador NO actua sobre la direccion; la parte lateral del Guardian
// solo se registra (campos steer_* de envelope_rx.csv).
//
// Entradas:
//   /guardian/envelope        guardian_msgs/GuardianEnvelope   (frescura por contador, reloj local)
//   velocidad medida          /v2v/bsm (bsm) | /spdg/vehicle_speed + mapa (can) | sin mapa (can_raw)
//   freno del conductor       /spdg/driver_braking (Float64 0/1, defecto) | /spdg/brake [bar] con histeresis
//                             12/4 bar | none            (driver_brake_source)
//   /spdg/status/current_state Float64; 3 = AUTONOMOUS    (autonomous_source: spdg_state | none)
//   /sim/adas_enable          Bool, transient_local   (el "supervisor" simulado)
//   /sim/autonomous           Bool, se suma (OR) al estado del bag
//   /guardian/reset           Bool, pulso true        (mismo reinicio que ve el Guardian)
// Salidas:
//   /sim/speedgoat/status         guardian_msgs/AdasModelStatus
//   /sim/speedgoat/brake_request  Float32 [m/s2, <= 0], solicitud del modelo (no se aplica)
//   results_dir/bag_speed.csv     velocidad medida (fila por muestra; source = fuente del modelo, y
//                                 ref_can_raw = /spdg/vehicle_speed crudo, solo referencia del registro)
//   results_dir/envelope_rx.csv   envolvente recibida (una fila por mensaje)
//   results_dir/model.csv         estado del modelo (una fila por ciclo)
// Las tres tablas usan t_ns (reloj ROS de este nodo, el mismo que el log del Guardian) y t_s
// (segundos desde la primera fila de este nodo), por lo que se alinean por t_ns.
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <memory>
#include <stdexcept>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/bool.hpp"
#include "std_msgs/msg/float32.hpp"
#include "std_msgs/msg/float64.hpp"
#include "guardian_msgs/msg/adas_model_status.hpp"
#include "guardian_msgs/msg/guardian_envelope.hpp"
#include "v2v_msgs/msg/bsm.hpp"

#include "speed_map.hpp"
#include "speedgoat_adas_model.hpp"

using guardian_msgs::msg::AdasModelStatus;
using guardian_msgs::msg::GuardianEnvelope;

// Los codigos del mensaje y los del modelo deben ser los mismos.
static_assert(AdasModelStatus::MODE_DISABLED == sgmodel::MODE_DISABLED, "modo");
static_assert(AdasModelStatus::MODE_STANDBY == sgmodel::MODE_STANDBY, "modo");
static_assert(AdasModelStatus::MODE_NOMINAL == sgmodel::MODE_NOMINAL, "modo");
static_assert(AdasModelStatus::MODE_LIMP == sgmodel::MODE_LIMP, "modo");
static_assert(AdasModelStatus::MODE_EXCLUDED == sgmodel::MODE_EXCLUDED, "modo");
static_assert(AdasModelStatus::CAUSE_ADAS_DISABLED == sgmodel::C_ADAS_DISABLED, "causa");
static_assert(AdasModelStatus::CAUSE_AUTONOMOUS == sgmodel::C_AUTONOMOUS, "causa");
static_assert(AdasModelStatus::CAUSE_AWAIT_ENVELOPE == sgmodel::C_AWAIT_ENVELOPE, "causa");
static_assert(AdasModelStatus::CAUSE_COMM_LOSS == sgmodel::C_COMM_LOSS, "causa");
static_assert(AdasModelStatus::CAUSE_COUNTER_STALL == sgmodel::C_COUNTER_STALL, "causa");
static_assert(AdasModelStatus::CAUSE_INVALID_VALUES == sgmodel::C_INVALID_VALUES, "causa");
static_assert(AdasModelStatus::CAUSE_GUARDIAN_OFF == sgmodel::C_GUARDIAN_OFF, "causa");
static_assert(AdasModelStatus::CAUSE_GUARDIAN_INIT == sgmodel::C_GUARDIAN_INIT, "causa");
static_assert(AdasModelStatus::CAUSE_GUARDIAN_LIMP == sgmodel::C_GUARDIAN_LIMP, "causa");
static_assert(AdasModelStatus::CAUSE_GUARDIAN_SPEED_STALE == sgmodel::C_GUARDIAN_SPEED_STALE, "causa");
static_assert(AdasModelStatus::CAUSE_LIMP_LATCHED == sgmodel::C_LIMP_LATCHED, "causa");
static_assert(AdasModelStatus::CAUSE_RECOVERING == sgmodel::C_RECOVERING, "causa");
static_assert(AdasModelStatus::CAUSE_MODEL_SPEED_INVALID == sgmodel::C_MODEL_SPEED_INVALID, "causa");
static_assert(AdasModelStatus::CAUSE_DRIVER_BRAKE == sgmodel::C_DRIVER_BRAKE, "causa");
static_assert(AdasModelStatus::CAUSE_RESET_IGNORED == sgmodel::C_RESET_IGNORED, "causa");
// El modelo supone estos codigos del Guardian: 0 OFF, 1 INIT, 2 NOMINAL, 3 LIMP; bit 1 del reason = sin velocidad.
static_assert(GuardianEnvelope::STATE_OFF == 0 && GuardianEnvelope::STATE_INIT == 1 &&
              GuardianEnvelope::STATE_NOMINAL == 2 && GuardianEnvelope::STATE_LIMP == 3, "estado del Guardian");
static_assert(GuardianEnvelope::REASON_SPEED_STALE == 1, "reason del Guardian");

class SpeedgoatAdasMock : public rclcpp::Node
{
public:
  SpeedgoatAdasMock() : Node("speedgoat_adas_mock")
  {
    sgmodel::Params p;
    p.t_env = declareD("t_env_ms", p.t_env * 1e3) * 1e-3;
    p.startup_grace = declareD("startup_grace_s", p.startup_grace);
    p.reenable_grace = declareD("reenable_grace_s", p.reenable_grace);
    p.counter_max_jump = static_cast<int>(declareI("counter_max_jump", p.counter_max_jump));
    p.counter_resync = static_cast<int>(declareI("counter_resync_count", p.counter_resync));
    p.max_speed = declareD("max_longitudinal_speed_mps", p.max_speed);
    p.margin = declareD("brake_margin_mps", p.margin);
    p.speed_floor = declareD("speed_floor_mps", p.speed_floor);
    p.limp_decel = declareD("limp_decel_mps2", p.limp_decel);
    p.recover_hold = declareD("recover_hold_s", p.recover_hold);
    p.brake_max = declareD("brake_max_mps2", p.brake_max);
    p.jerk_onset = declareD("brake_jerk_onset_mps3", p.jerk_onset);
    p.jerk_release = declareD("brake_jerk_release_mps3", p.jerk_release);
    detector_.on_bar = declareD("driver_brake_on_bar", detector_.on_bar);
    detector_.off_bar = declareD("driver_brake_off_bar", detector_.off_bar);
    if (p.margin <= 0.0 || p.t_env <= 0.0 || p.brake_max <= 0.0 || p.counter_resync < 1)
      throw std::runtime_error("parametros invalidos: brake_margin_mps, t_env_ms, brake_max_mps2 > 0 y counter_resync_count >= 1");
    model_.setParams(p);

    adas_enable_ = declareB("adas_enable", true);
    autonomous_ = declareB("autonomous", false);
    speed_timeout_s_ = declareD("speed_timeout_ms", 200.0) * 1e-3;
    driver_brake_timeout_s_ = declareD("driver_brake_timeout_ms", 500.0) * 1e-3;
    const double rate_hz = std::max(10.0, declareD("publish_rate_hz", 100.0));
    speed_source_ = declareS("speed_source", "bsm");
    driver_src_ = declareS("driver_brake_source", "driver_braking");
    const std::string aut_src = declareS("autonomous_source", "spdg_state");
    autonomous_state_value_ = declareD("autonomous_state_value", 3.0);
    const std::string env_topic = declareS("envelope_topic", "/guardian/envelope");
    const std::string bsm_topic = declareS("bsm_topic", "/v2v/bsm");
    const std::string can_topic = declareS("can_speed_topic", "/spdg/vehicle_speed");
    const std::string drv_topic = declareS("driver_braking_topic", "/spdg/driver_braking");
    const std::string bar_topic = declareS("driver_brake_bar_topic", "/spdg/brake");
    const std::string state_topic = declareS("autonomous_state_topic", "/spdg/status/current_state");
    const std::string reset_topic = declareS("reset_topic", "/guardian/reset");
    const std::string status_topic = declareS("status_topic", "/sim/speedgoat/status");
    const std::string req_topic = declareS("brake_request_topic", "/sim/speedgoat/brake_request");
    speed_map_ = SpeedMap::parse(declareS("can_speed_map", "0:0, 60.7:58.3, 100:97.6"));
    const std::string results_dir = declareS("results_dir", "");

    const auto in_qos = rclcpp::SensorDataQoS().keep_last(50);
    sub_env_ = create_subscription<GuardianEnvelope>(
      env_topic, in_qos, [this](GuardianEnvelope::ConstSharedPtr m) { onEnvelope(*m); });

    if (speed_source_ == "bsm") {
      sub_bsm_ = create_subscription<v2v_msgs::msg::BSM>(
        bsm_topic, in_qos, [this](v2v_msgs::msg::BSM::ConstSharedPtr m) {
          const double raw = static_cast<double>(m->velocity);
          onSpeed(raw, raw);
        });
    } else if (speed_source_ == "can" || speed_source_ == "can_raw") {
      const bool mapped = (speed_source_ == "can");
      sub_can_ = create_subscription<std_msgs::msg::Float64>(
        can_topic, in_qos, [this, mapped](std_msgs::msg::Float64::ConstSharedPtr m) {
          onSpeed(m->data, (mapped ? speed_map_.apply(m->data) : m->data) / 3.6);
        });
    } else {
      throw std::runtime_error("speed_source debe ser 'bsm', 'can' o 'can_raw'");
    }

    if (speed_source_ != "can_raw") {   // referencia SOLO para el registro (no entra al modelo): detecta si BSM ya viene corregido
      sub_ref_ = create_subscription<std_msgs::msg::Float64>(
        can_topic, in_qos, [this](std_msgs::msg::Float64::ConstSharedPtr m) { logSpeedRow("ref_can_raw", m->data, m->data / 3.6, -1.0); });
    }

    if (driver_src_ == "driver_braking" || driver_src_ == "brake_bar") {
      const std::string &topic = (driver_src_ == "driver_braking") ? drv_topic : bar_topic;
      sub_brake_ = create_subscription<std_msgs::msg::Float64>(
        topic, in_qos, [this](std_msgs::msg::Float64::ConstSharedPtr m) {
          brake_raw_ = m->data; t_brake_ = this->now(); have_brake_ = true;
        });
    } else if (driver_src_ != "none") {
      throw std::runtime_error("driver_brake_source debe ser 'driver_braking', 'brake_bar' o 'none'");
    }
    if (aut_src == "spdg_state") {
      sub_state_ = create_subscription<std_msgs::msg::Float64>(
        state_topic, in_qos, [this](std_msgs::msg::Float64::ConstSharedPtr m) { bag_state_ = m->data; have_state_ = true; });
    } else if (aut_src != "none") {
      throw std::runtime_error("autonomous_source debe ser 'spdg_state' o 'none'");
    }

    const auto latched = rclcpp::QoS(1).reliable().transient_local();
    sub_enable_ = create_subscription<std_msgs::msg::Bool>(
      "/sim/adas_enable", latched, [this](std_msgs::msg::Bool::ConstSharedPtr m) {
        if (adas_enable_ != m->data) RCLCPP_WARN(get_logger(), "/sim/adas_enable -> %s", m->data ? "true" : "false");
        adas_enable_ = m->data;
      });
    sub_aut_ = create_subscription<std_msgs::msg::Bool>(
      "/sim/autonomous", 10, [this](std_msgs::msg::Bool::ConstSharedPtr m) {
        if (autonomous_ != m->data) RCLCPP_WARN(get_logger(), "/sim/autonomous -> %s", m->data ? "true" : "false");
        autonomous_ = m->data;
      });
    sub_reset_ = create_subscription<std_msgs::msg::Bool>(
      reset_topic, 10, [this](std_msgs::msg::Bool::ConstSharedPtr m) { if (m->data) reset_pending_ = true; });

    pub_status_ = create_publisher<AdasModelStatus>(status_topic, 10);
    pub_req_ = create_publisher<std_msgs::msg::Float32>(req_topic, 10);

    if (!results_dir.empty()) openLogs(results_dir);

    timer_ = create_wall_timer(std::chrono::duration<double>(1.0 / rate_hz), [this]() { loop(); });
    RCLCPP_INFO(get_logger(),
      "Speedgoat ADAS simulado [%.0f Hz, SOLO PRUEBA, lazo abierto] velocidad=%s conductor=%s autonomo=%s adas_enable=%s "
      "piso=%.2f m/s t_env=%.0f ms [parametros PENDIENTES de aprobacion]",
      rate_hz, speed_source_.c_str(), driver_src_.c_str(), aut_src.c_str(), adas_enable_ ? "true" : "false",
      p.speed_floor, p.t_env * 1e3);
  }

  ~SpeedgoatAdasMock() override { flushAll(); }

private:
  double declareD(const std::string &n, double d) { declare_parameter<double>(n, d); return get_parameter(n).as_double(); }
  int64_t declareI(const std::string &n, int64_t d) { declare_parameter<int64_t>(n, d); return get_parameter(n).as_int(); }
  bool declareB(const std::string &n, bool d) { declare_parameter<bool>(n, d); return get_parameter(n).as_bool(); }
  std::string declareS(const std::string &n, const std::string &d) {
    declare_parameter<std::string>(n, d); return get_parameter(n).as_string();
  }

  static double nowS(const rclcpp::Time &t) { return static_cast<double>(t.nanoseconds()) * 1e-9; }

  // ---------------- registros ----------------
  void openLogs(const std::string &dir) {
    std::error_code ec;
    std::filesystem::create_directories(dir, ec);
    if (ec) { RCLCPP_ERROR(get_logger(), "No pude crear results_dir=%s", dir.c_str()); return; }
    f_speed_.open(dir + "/bag_speed.csv");
    f_env_.open(dir + "/envelope_rx.csv");
    f_model_.open(dir + "/model.csv");
    if (!f_speed_ || !f_env_ || !f_model_) { RCLCPP_ERROR(get_logger(), "No pude abrir los CSV en %s", dir.c_str()); return; }
    f_speed_ << "t_ns,t_s,source,raw,v_mps,rx_dt_s\n";
    f_env_ << "t_ns,t_s,stamp_ns,stamp_age_s,counter,state,active,reason,speed,speed_cap,brake_request,"
              "steer_limit,steer_shaped,steer_rate_limit,speed_limit_active,lateral_limit_active,rx_result,rx_dt_s\n";
    f_model_ << "t_ns,t_s,mode,cause,adas_enable,autonomous,envelope_fresh,ever_trusted,envelope_age_s,"
                "guardian_state,guardian_active,guardian_reason,v_valid,v_mps,v_age_s,driver_braking,"
                "driver_brake_valid,driver_brake_raw,driver_brake_age_s,bag_state,speed_cap_used,brake_env,brake_own_law,"
                "brake_target,brake_applied,rx_count,rx_invalid,rx_repeat,rx_anomaly\n";
    RCLCPP_INFO(get_logger(), "Registrando en %s (bag_speed.csv, envelope_rx.csv, model.csv)", dir.c_str());
  }
  void flushAll() { if (f_speed_) f_speed_.flush(); if (f_env_) f_env_.flush(); if (f_model_) f_model_.flush(); }
  double relS(const rclcpp::Time &t) {
    if (!t0_set_) { t0_ = t; t0_set_ = true; }
    return nowS(t) - nowS(t0_);
  }

  // ---------------- entradas ----------------
  void logSpeedRow(const char *source, double raw, double v_mps, double dtp) {
    if (!f_speed_) return;
    const auto now = this->now();
    char b[256];
    std::snprintf(b, sizeof b, "%lld,%.4f,%s,%.5f,%.5f,%.4f\n", static_cast<long long>(now.nanoseconds()),
                  relS(now), source, raw, v_mps, dtp);
    f_speed_ << b;
    if (++rows_speed_ % 200 == 0) f_speed_.flush();
  }

  void onSpeed(double raw, double v_mps) {
    const auto now = this->now();
    const double dtp = have_speed_ ? (now - t_speed_).seconds() : -1.0;
    v_ = v_mps; t_speed_ = now; have_speed_ = true;
    logSpeedRow(speed_source_.c_str(), raw, v_mps, dtp);
  }

  void onEnvelope(const GuardianEnvelope &m) {
    const auto now = this->now();
    sgmodel::Envelope e;
    e.counter = m.counter; e.state = m.state; e.active = m.active; e.reason = m.reason;
    e.speed = m.speed; e.speed_cap = m.speed_cap; e.brake_request = m.brake_request;
    e.steer_limit = m.steer_limit; e.steer_shaped = m.steer_shaped; e.steer_rate_limit = m.steer_rate_limit;
    const sgmodel::RxResult r = model_.onEnvelope(nowS(now), e);
    const double dtp = have_env_ ? (now - t_env_).seconds() : -1.0;
    t_env_ = now; have_env_ = true;
    if (f_env_) {
      const double stamp = static_cast<double>(rclcpp::Time(m.header.stamp).nanoseconds()) * 1e-9;
      char b[512];
      std::snprintf(b, sizeof b, "%lld,%.4f,%lld,%.4f,%u,%u,%d,%u,%.4f,%.4f,%.4f,%.5f,%.5f,%.5f,%d,%d,%d,%.4f\n",
                    static_cast<long long>(now.nanoseconds()), relS(now),
                    static_cast<long long>(rclcpp::Time(m.header.stamp).nanoseconds()), nowS(now) - stamp,
                    static_cast<unsigned>(m.counter), static_cast<unsigned>(m.state), static_cast<int>(m.active),
                    static_cast<unsigned>(m.reason), static_cast<double>(m.speed), static_cast<double>(m.speed_cap),
                    static_cast<double>(m.brake_request), static_cast<double>(m.steer_limit),
                    static_cast<double>(m.steer_shaped), static_cast<double>(m.steer_rate_limit),
                    static_cast<int>(m.speed_limit_active), static_cast<int>(m.lateral_limit_active),
                    static_cast<int>(r), dtp);
      f_env_ << b;
      if (++rows_env_ % 100 == 0) f_env_.flush();
    }
  }

  // ---------------- ciclo del modelo ----------------
  void loop() {
    const auto now = this->now();
    sgmodel::Inputs in;
    in.adas_enable = adas_enable_;
    const bool bag_aut = have_state_ && std::abs(bag_state_ - autonomous_state_value_) < 0.5;
    in.autonomous = autonomous_ || bag_aut;
    in.reset_pulse = reset_pending_; reset_pending_ = false;
    const double v_age = have_speed_ ? (now - t_speed_).seconds() : -1.0;
    in.v_valid = have_speed_ && v_age < speed_timeout_s_;
    in.v = v_;
    const double b_age = have_brake_ ? (now - t_brake_).seconds() : -1.0;
    in.driver_brake_valid = have_brake_ && b_age < driver_brake_timeout_s_;
    if (driver_src_ == "brake_bar") in.driver_braking = detector_.update(in.driver_brake_valid, brake_raw_);
    else in.driver_braking = in.driver_brake_valid && brake_raw_ > 0.5;

    const sgmodel::Status s = model_.step(nowS(now), in);

    AdasModelStatus st;
    st.header.stamp = now;
    st.mode = s.mode; st.cause = s.cause;
    st.adas_enable = in.adas_enable; st.autonomous = in.autonomous;
    st.envelope_fresh = s.envelope_fresh; st.envelope_ever_trusted = s.ever_trusted;
    st.envelope_age_s = static_cast<float>(s.envelope_age_s);
    st.guardian_state = s.guardian_state; st.guardian_active = s.guardian_active; st.guardian_reason = s.guardian_reason;
    st.v_valid = s.v_valid; st.v_meas = static_cast<float>(s.v);
    st.driver_braking = s.driver_braking; st.driver_brake_valid = s.driver_brake_valid;
    st.speed_cap_used = static_cast<float>(s.speed_cap_used);
    st.brake_env = static_cast<float>(s.brake_env); st.brake_own_law = static_cast<float>(s.brake_own_law);
    st.brake_target = static_cast<float>(s.brake_target); st.brake_applied = static_cast<float>(s.brake_applied);
    st.rx_count = s.rx_count; st.rx_invalid = s.rx_invalid; st.rx_repeat = s.rx_repeat; st.rx_anomaly = s.rx_anomaly;
    pub_status_->publish(st);
    std_msgs::msg::Float32 rq; rq.data = static_cast<float>(s.brake_applied);
    pub_req_->publish(rq);

    if (s.mode != last_mode_ || s.cause != last_cause_) {
      RCLCPP_INFO(get_logger(), "modo=%u causa=0x%04x brake=%.2f cap=%.2f", static_cast<unsigned>(s.mode),
                  static_cast<unsigned>(s.cause), s.brake_applied, s.speed_cap_used);
      last_mode_ = s.mode; last_cause_ = s.cause;
    }

    if (f_model_) {
      char b[768];
      std::snprintf(b, sizeof b,
        "%lld,%.4f,%u,%u,%d,%d,%d,%d,%.4f,%u,%d,%u,%d,%.4f,%.4f,%d,%d,%.3f,%.4f,%.1f,%.4f,%.4f,%.4f,%.4f,%.4f,%u,%u,%u,%u\n",
        static_cast<long long>(now.nanoseconds()), relS(now), static_cast<unsigned>(s.mode),
        static_cast<unsigned>(s.cause), static_cast<int>(in.adas_enable), static_cast<int>(in.autonomous),
        static_cast<int>(s.envelope_fresh), static_cast<int>(s.ever_trusted), s.envelope_age_s,
        static_cast<unsigned>(s.guardian_state), static_cast<int>(s.guardian_active),
        static_cast<unsigned>(s.guardian_reason), static_cast<int>(s.v_valid), s.v, v_age,
        static_cast<int>(s.driver_braking), static_cast<int>(s.driver_brake_valid),
        have_brake_ ? brake_raw_ : sgmodel::kNaN, b_age, have_state_ ? bag_state_ : sgmodel::kNaN, s.speed_cap_used, s.brake_env, s.brake_own_law,
        s.brake_target, s.brake_applied, s.rx_count, s.rx_invalid, s.rx_repeat, s.rx_anomaly);
      f_model_ << b;
      if (++rows_model_ % 100 == 0) flushAll();
    }
  }

  sgmodel::Model model_;
  SpeedMap speed_map_;
  sgmodel::DriverBrakeDetector detector_;
  std::string speed_source_, driver_src_;
  double speed_timeout_s_{0.2}, driver_brake_timeout_s_{0.5};

  // ultimo valor de cada entrada
  double v_{0.0}, brake_raw_{0.0}, bag_state_{0.0}, autonomous_state_value_{3.0};
  bool have_speed_{false}, have_brake_{false}, have_env_{false}, have_state_{false};
  bool adas_enable_{true}, autonomous_{false}, reset_pending_{false};
  rclcpp::Time t_speed_{0, 0, RCL_ROS_TIME}, t_brake_{0, 0, RCL_ROS_TIME}, t_env_{0, 0, RCL_ROS_TIME};
  rclcpp::Time t0_{0, 0, RCL_ROS_TIME};
  bool t0_set_{false};
  sgmodel::Mode last_mode_{sgmodel::MODE_DISABLED};
  uint32_t last_cause_{0xFFFFFFFFu};

  std::ofstream f_speed_, f_env_, f_model_;
  long rows_speed_{0}, rows_env_{0}, rows_model_{0};

  rclcpp::Subscription<GuardianEnvelope>::SharedPtr sub_env_;
  rclcpp::Subscription<v2v_msgs::msg::BSM>::SharedPtr sub_bsm_;
  rclcpp::Subscription<std_msgs::msg::Float64>::SharedPtr sub_can_, sub_brake_, sub_state_, sub_ref_;
  rclcpp::Subscription<std_msgs::msg::Bool>::SharedPtr sub_enable_, sub_aut_, sub_reset_;
  rclcpp::Publisher<AdasModelStatus>::SharedPtr pub_status_;
  rclcpp::Publisher<std_msgs::msg::Float32>::SharedPtr pub_req_;
  rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<SpeedgoatAdasMock>());
  rclcpp::shutdown();
  return 0;
}
