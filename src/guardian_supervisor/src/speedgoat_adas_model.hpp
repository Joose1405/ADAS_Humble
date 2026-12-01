// speedgoat_adas_model.hpp
// MODELO de como un Speedgoat MODIFICADO aplicaria la envolvente del Guardian en modo ADAS
// (autonomous = 0). Es un supuesto de PRUEBA en lazo abierto, no el codigo del Speedgoat.
// Sin dependencias de ROS: se prueba con g++ y lo ejecuta speedgoat_adas_mock_node.cpp.
//
// El modelo NO actua sobre la direccion (SPD-11: sin accion de direccion con autonomous = 0).
// Solo calcula la SOLICITUD DE FRENADO del limitador (<= 0). Las solicitudes no se aplican a
// nada: en lazo abierto la velocidad grabada no cambia.
//
// Parametros marcados [PENDIENTE] son propuestas sin aprobar por el equipo del vehiculo.
//
// ---------------------------------------------------------------------------------------
// Modos (mismo numero que el estado del Guardian donde el significado coincide)
//   0 DISABLED  adas_enable = false: DESACTIVACION EXPLICITA del supervisor. Libera con rampa,
//               nunca entra a LIMP, borra el candado de LIMP (ver pregunta Q3 del asesor).
//   1 STANDBY   habilitado pero sin limitar: esperando la primera envolvente (periodo de gracia),
//               o el Guardian reporta OFF (desactivacion explicita en el Guardian) o INIT.
//   2 NOMINAL   envolvente fresca y valida con state = NOMINAL: aplica su brake_request.
//   3 LIMP      (a) el Guardian reporta LIMP: se sigue su envolvente (el Guardian tiene su candado);
//               (b) PERDIDA DE COMUNICACION / envolvente invalida o congelada: candado PROPIO del
//                   modelo, tope en rampa hacia speed_floor, nunca sube, sale solo con reinicio.
//   4 EXCLUDED  adas_enable = true con autonomous = true: falla de exclusion, se descarta.
//
// Diferencia clave:  desactivacion explicita (DISABLED, GUARDIAN_OFF)  -> libera, sin LIMP
//                    perdida de comunicacion (COMM_LOSS/COUNTER_STALL/INVALID_VALUES) -> LIMP
// ---------------------------------------------------------------------------------------
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <limits>

namespace sgmodel {

constexpr double kNaN = std::numeric_limits<double>::quiet_NaN();

enum Mode : uint8_t { MODE_DISABLED = 0, MODE_STANDBY = 1, MODE_NOMINAL = 2, MODE_LIMP = 3, MODE_EXCLUDED = 4 };

// Causas (bits). Una misma muestra puede tener varias.
enum Cause : uint32_t {
  C_NONE = 0,
  C_ADAS_DISABLED = 1u << 0,         // adas_enable = false (explicita)
  C_AUTONOMOUS = 1u << 1,            // autonomous = true con adas_enable = true
  C_AWAIT_ENVELOPE = 1u << 2,        // aun no hay envolvente confiable, dentro del periodo de gracia
  C_COMM_LOSS = 1u << 3,             // no llega NINGUN mensaje en t_env
  C_COUNTER_STALL = 1u << 4,         // llegan mensajes pero el contador no avanza / resincronizando
  C_INVALID_VALUES = 1u << 5,        // el ultimo mensaje trae valores no numericos o fuera de rango
  C_GUARDIAN_OFF = 1u << 6,          // el Guardian reporta OFF (desactivacion explicita)
  C_GUARDIAN_INIT = 1u << 7,         // el Guardian reporta INIT
  C_GUARDIAN_LIMP = 1u << 8,         // el Guardian reporta LIMP
  C_GUARDIAN_SPEED_STALE = 1u << 9,  // el Guardian no tiene velocidad: el modelo usa la suya
  C_LIMP_LATCHED = 1u << 10,         // candado propio de LIMP (esperando reinicio)
  C_RECOVERING = 1u << 11,           // reinicio armado, contando recover_hold
  C_MODEL_SPEED_INVALID = 1u << 12,  // el modelo no tiene velocidad medida valida
  C_DRIVER_BRAKE = 1u << 13,         // el conductor frena: la solicitud del limitador se retira
  C_RESET_IGNORED = 1u << 14         // llego un reinicio sin condiciones sanas: se ignora
};

struct Params {
  // --- frescura y contador ---
  double t_env = 0.10;          // s sin avance valido del contador -> perdida     [PENDIENTE]
  double startup_grace = 10.0;  // s tras la PRIMERA habilitacion sin envolvente aun -> STANDBY [PENDIENTE, prueba]
  double reenable_grace = 0.5;  // s tras volver a habilitar con una envolvente ya conocida   [PENDIENTE]
  int counter_max_jump = 100;   // salto maximo valido del contador (mod 65536)    [PENDIENTE]
  int counter_resync = 3;       // avances consecutivos para confiar tras salto/arranque [PENDIENTE]
  // --- modo limitado propio ---
  double max_speed = 13.89;     // m/s, tope maximo; debe coincidir con el Guardian
  double margin = 1.39;         // m/s, = max_speed - smoothing_start; debe coincidir con el Guardian
  double speed_floor = 4.0;     // m/s  [PENDIENTE, marcador de posicion]
  double limp_decel = 1.0;      // m/s2 [PENDIENTE]
  double recover_hold = 1.0;    // s    [PENDIENTE]
  // --- freno ---
  double brake_max = 1.0;       // m/s2, limite propio de la solicitud            [PENDIENTE]
  double jerk_onset = 3.0;      // m/s3, entrada del freno                         [PENDIENTE]
  double jerk_release = 2.0;    // m/s3, salida del freno                          [PENDIENTE]
  // --- rangos de validacion ---
  double v_valid_max = 80.0;          // m/s
  double cap_valid_max = 60.0;        // m/s
  double brake_valid_max = 20.0;      // m/s2 (magnitud)
  double steer_limit_valid_max = 1.6; // rad
  double rate_valid_max = 10.0;       // rad/s
};

struct Envelope {  // copia de guardian_msgs/GuardianEnvelope (sin header)
  uint16_t counter = 0;
  uint8_t state = 0;  // 0 OFF, 1 INIT, 2 NOMINAL, 3 LIMP
  bool active = false;
  uint16_t reason = 0;
  double speed = kNaN, speed_cap = kNaN, brake_request = kNaN;
  double steer_limit = kNaN, steer_shaped = kNaN, steer_rate_limit = kNaN;
};

struct Inputs {
  bool adas_enable = false;
  bool autonomous = false;
  bool reset_pulse = false;       // pulso de reinicio explicito
  bool v_valid = false;           // velocidad medida fresca
  double v = 0.0;                 // m/s
  bool driver_brake_valid = false;  // la senal de freno del conductor esta fresca
  bool driver_braking = false;      // el conductor frena (/spdg/driver_braking o DriverBrakeDetector)
};

// Detector con histeresis a partir de la presion [bar], para cuando no hay /spdg/driver_braking.
// Umbrales de los datos del equipo: enciende a ~12 bar, apaga a ~4 bar. Tambien enciende si el PC frena.
struct DriverBrakeDetector {
  double on_bar = 12.0, off_bar = 4.0;
  bool state = false;
  bool update(bool valid, double bar) {
    if (!valid || !std::isfinite(bar)) { state = false; return false; }
    if (bar >= on_bar) state = true; else if (bar <= off_bar) state = false;
    return state;
  }
};

enum RxResult : uint8_t { RX_ACCEPTED = 0, RX_RESYNC = 1, RX_REPEAT = 2, RX_ANOMALY = 3, RX_INVALID = 4 };

struct Status {
  Mode mode = MODE_DISABLED;
  uint32_t cause = C_NONE;
  bool envelope_fresh = false;
  bool ever_trusted = false;
  double envelope_age_s = -1.0;   // s desde el ultimo avance valido (-1 si nunca)
  uint8_t guardian_state = 255;   // 255 = desconocido
  bool guardian_active = false;
  uint16_t guardian_reason = 0;
  bool v_valid = false;
  double v = kNaN;
  bool driver_braking = false;
  bool driver_brake_valid = false;
  double speed_cap_used = kNaN;   // m/s
  double brake_env = kNaN;        // solicitud tal como llego en la envolvente (NaN si no es confiable)
  double brake_own_law = kNaN;    // calculo propio con la velocidad del modelo y el tope (diagnostico)
  double brake_target = 0.0;      // tras limites propios y prioridad del conductor, antes de rampas
  double brake_applied = 0.0;     // SOLICITUD FINAL del modelo (<= 0), tras rampas
  uint32_t rx_count = 0, rx_invalid = 0, rx_repeat = 0, rx_anomaly = 0;
};

class Model {
 public:
  explicit Model(const Params &p = Params()) : p_(p) {}
  void setParams(const Params &p) { p_ = p; }
  const Params &params() const { return p_; }

  // Llamar en CADA mensaje de envolvente recibido. `now` en s (reloj local de recepcion).
  // La frescura se mide con el reloj local y el avance del contador; el header.stamp del PC
  // NO se usa (el Speedgoat no esta sincronizado con el PC).
  RxResult onEnvelope(double now, const Envelope &e) {
    ++rx_count_;
    last_rx_t_ = now;
    if (!validEnvelope(e)) {
      ++rx_invalid_;
      last_rx_valid_ = false;
      return RX_INVALID;
    }
    last_rx_valid_ = true;
    RxResult r = RX_ACCEPTED;
    if (!have_counter_) {
      have_counter_ = true;
      consec_ = 1;
      r = RX_RESYNC;
    } else {
      const uint16_t delta = static_cast<uint16_t>(e.counter - last_counter_);  // mod 65536
      if (delta == 0) {
        ++rx_repeat_;
        return RX_REPEAT;  // repetido: no avanza
      } else if (delta <= p_.counter_max_jump) {
        if (consec_ < 1000000) ++consec_;
      } else {  // salto fuera de rango o hacia atras (p.ej. el Guardian se reinicio)
        ++rx_anomaly_;
        consec_ = 1;
        r = RX_ANOMALY;
      }
    }
    last_counter_ = e.counter;
    if (consec_ >= p_.counter_resync) {
      env_ = e;
      ever_ = true;
      last_adv_t_ = now;
      last_cap_ = e.speed_cap;
      have_cap_ = true;
    }
    return r;
  }

  Status step(double now, const Inputs &in) {
    double dt = 0.0;
    if (have_t_) dt = std::min(std::max(now - last_t_, 0.0), 0.2);
    last_t_ = now;
    have_t_ = true;

    // ---------------- entradas ----------------
    const bool v_ok = in.v_valid && std::isfinite(in.v) && in.v >= 0.0 && in.v <= p_.v_valid_max;
    const double v = v_ok ? in.v : kNaN;
    const bool db_ok = in.driver_brake_valid;
    driver_braking_ = db_ok && in.driver_braking;   // sin senal fresca: se asume que NO frena

    Status s;
    s.v_valid = v_ok; s.v = v;
    s.driver_braking = driver_braking_; s.driver_brake_valid = db_ok;
    s.ever_trusted = ever_;
    s.rx_count = rx_count_; s.rx_invalid = rx_invalid_; s.rx_repeat = rx_repeat_; s.rx_anomaly = rx_anomaly_;
    const bool fresh = ever_ && (now - last_adv_t_) <= p_.t_env;
    s.envelope_fresh = fresh;
    s.envelope_age_s = ever_ ? (now - last_adv_t_) : -1.0;
    if (ever_) { s.guardian_state = env_.state; s.guardian_active = env_.active; s.guardian_reason = env_.reason; }

    uint32_t cause = C_NONE;
    Mode mode = MODE_DISABLED;
    double target = 0.0;
    double cap_used = kNaN;

    if (!in.adas_enable) {
      // Desactivacion explicita: libera y limpia el candado. No es una perdida de comunicacion.
      mode = MODE_DISABLED; cause |= C_ADAS_DISABLED;
      enabled_ = false; latch_ = false; armed_ = false; hold_ = 0.0;
    } else {
      if (!enabled_) { enabled_ = true; enable_t_ = now; fresh_since_enable_ = false; grace_len_ = ever_ ? p_.reenable_grace : p_.startup_grace; }
      if (in.autonomous) {
        mode = MODE_EXCLUDED; cause |= C_AUTONOMOUS;
        latch_ = false; armed_ = false; hold_ = 0.0;
      } else {
        bool awaiting = false, comm_problem = false;
        // Gracia solo hasta ver la PRIMERA envolvente fresca despues de HABILITAR (arranque o
        // rehabilitacion). Una perdida posterior, con el modelo ya habilitado, NO tiene gracia.
        if (fresh) fresh_since_enable_ = true;
        else if (!latch_ && !fresh_since_enable_ && (now - enable_t_) <= grace_len_) awaiting = true;
        else comm_problem = true;
        if (comm_problem) {
          const bool rx_recent = rx_count_ > 0 && (now - last_rx_t_) <= p_.t_env;
          if (!rx_recent) cause |= C_COMM_LOSS;
          else if (!last_rx_valid_) cause |= C_INVALID_VALUES;
          else cause |= C_COUNTER_STALL;
          if (!latch_) {
            latch_ = true; armed_ = false; hold_ = 0.0;
            const double v0 = v_ok ? v : (have_cap_ ? last_cap_ : p_.max_speed);
            ramp_ = std::min(p_.max_speed, v0 + p_.margin);
          }
        }
        if (latch_) {
          ramp_ = std::max(p_.speed_floor, ramp_ - p_.limp_decel * dt);   // solo baja
          const bool healthy = fresh && env_.state == 2 && env_.active;
          if (in.reset_pulse) { if (healthy) armed_ = true; else cause |= C_RESET_IGNORED; }
          if (!healthy) { armed_ = false; hold_ = 0.0; }
          else if (armed_) {
            hold_ += dt; cause |= C_RECOVERING;
            if (hold_ >= p_.recover_hold) { latch_ = false; armed_ = false; hold_ = 0.0; }
          }
        }
        if (latch_) {
          mode = MODE_LIMP; cause |= C_LIMP_LATCHED; cap_used = ramp_;
          if (v_ok) target = ownLaw(v, ramp_); else { target = 0.0; cause |= C_MODEL_SPEED_INVALID; }
        } else if (awaiting) {
          mode = MODE_STANDBY; cause |= C_AWAIT_ENVELOPE; target = 0.0;
        } else {
          // envelope fresca, sin candado propio
          cap_used = env_.speed_cap;
          s.brake_env = env_.brake_request;
          if (v_ok && env_.active) s.brake_own_law = ownLaw(v, env_.speed_cap);
          if (env_.state == 0 || !env_.active) {
            if (env_.state == 1) { mode = MODE_STANDBY; cause |= C_GUARDIAN_INIT; }
            else { mode = MODE_STANDBY; cause |= C_GUARDIAN_OFF; }
            target = 0.0;
          } else {
            mode = (env_.state == 3) ? MODE_LIMP : MODE_NOMINAL;
            if (env_.state == 3) cause |= C_GUARDIAN_LIMP;
            target = env_.brake_request;
            if (env_.reason & 1u) {  // el Guardian no tiene velocidad: lo hace cumplir el modelo
              cause |= C_GUARDIAN_SPEED_STALE;
              if (v_ok) target = ownLaw(v, env_.speed_cap);
              else { target = 0.0; cause |= C_MODEL_SPEED_INVALID; }
            }
          }
        }
      }
    }

    // ---------------- limites propios y prioridad del conductor ----------------
    if (!std::isfinite(target)) target = 0.0;
    target = std::min(0.0, std::max(target, -p_.brake_max));
    if (driver_braking_ && target < 0.0) { target = 0.0; cause |= C_DRIVER_BRAKE; }
    s.brake_target = target;

    // ---------------- rampas ----------------
    if (target < applied_) applied_ = std::max(target, applied_ - p_.jerk_onset * dt);
    else applied_ = std::min(target, applied_ + p_.jerk_release * dt);

    s.mode = mode; s.cause = cause; s.speed_cap_used = cap_used; s.brake_applied = applied_;
    return s;
  }

  // Ley de frenado propia: 0 por debajo de (cap - margin), -brake_max en el tope.
  double ownLaw(double v, double cap) const {
    const double m = std::max(1e-3, p_.margin);
    const double x = std::min(std::max((v - (cap - m)) / m, 0.0), 1.0);
    return -p_.brake_max * x;
  }

  bool limpLatched() const { return latch_; }

 private:
  bool validEnvelope(const Envelope &e) const {
    if (e.state > 3) return false;
    if ((e.state == 2 || e.state == 3) != e.active) return false;   // estado y active incoherentes
    if (!std::isfinite(e.speed_cap) || e.speed_cap < 0.0 || e.speed_cap > p_.cap_valid_max) return false;
    if (!std::isfinite(e.brake_request) || e.brake_request > 1e-6 || e.brake_request < -p_.brake_valid_max) return false;
    if (!std::isfinite(e.steer_limit) || e.steer_limit < 0.0 || e.steer_limit > p_.steer_limit_valid_max) return false;
    if (!std::isfinite(e.steer_rate_limit) || e.steer_rate_limit < 0.0 || e.steer_rate_limit > p_.rate_valid_max) return false;
    if (std::isinf(e.steer_shaped) || std::isinf(e.speed)) return false;   // NaN permitido = "sin dato"
    return true;
  }

  Params p_;
  // envolvente
  Envelope env_;
  bool ever_ = false, have_counter_ = false, last_rx_valid_ = true, have_cap_ = false;
  uint16_t last_counter_ = 0;
  int consec_ = 0;
  double last_rx_t_ = 0.0, last_adv_t_ = 0.0, last_cap_ = kNaN;
  uint32_t rx_count_ = 0, rx_invalid_ = 0, rx_repeat_ = 0, rx_anomaly_ = 0;
  // estado
  bool have_t_ = false, enabled_ = false, fresh_since_enable_ = false, latch_ = false, armed_ = false, driver_braking_ = false;
  double last_t_ = 0.0, enable_t_ = 0.0, grace_len_ = 0.0, ramp_ = 0.0, hold_ = 0.0, applied_ = 0.0;
};

}  // namespace sgmodel
