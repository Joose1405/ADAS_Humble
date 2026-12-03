// guardian_core.hpp  (Guardian v3)
// Logica del Guardian SIN dependencias de ROS: se prueba con g++ y se reusa tal cual
// en el nodo. Alcance de esta version (el AEB por TTC queda fuera):
//   1) limite de velocidad          2) limite de aceleracion lateral
//   3) modo LIMITADO (limp): si el Guardian pierde sus entradas, el tope de velocidad
//      baja de forma gradual hasta una velocidad piso y se queda ahi hasta un reinicio
//      explicito. No es una parada.
//   4) bandera de activacion (enabled): en falso el Guardian NO limita nada.
//
// El Guardian no manda comandos: calcula una ENVOLVENTE (tope de velocidad, tope de
// direccion, peticion de freno). Quien la aplica es el Speedgoat (modo ADAS) o un
// adaptador dentro de Autonomy (ControlCommand). Ver los requisitos.
//
// Convenciones (REP-103):
//   v            [m/s]  velocidad longitudinal CORREGIDA (BSM.velocity de ego_state), >= 0
//   steer_demand [rad]  angulo de RUEDA pedido (conductor o controlador), + izquierda
//   brake_request[m/s2] <= 0, peticion de desaceleracion
//   steer_limit  [rad]  tope duro |angulo de rueda| >= 0
//   lat_limit_*  [rad]  limites izquierdo (>= 0) y derecho (<= 0) para la asistencia lateral; lat_zone_*
//                       es donde empieza la zona de aproximacion (entre 0 y el limite). Mismo calculo que steer_limit.
#pragma once
#include <algorithm>
#include <cmath>
#include <limits>

namespace guardian3 {

constexpr double kNaN = std::numeric_limits<double>::quiet_NaN();

enum class State : unsigned char { OFF = 0, INIT = 1, NOMINAL = 2, LIMP = 3 };

// Bits de `reason` (por que no estamos en NOMINAL / que falla)
enum Reason : unsigned {
  R_NONE = 0,
  R_SPEED_STALE = 1,     // sin velocidad valida
  R_STEER_STALE = 2,     // sin demanda de direccion valida (solo degrada el suavizado)
  R_EXTERNAL_FAULT = 4,  // falla declarada desde fuera (supervisor, pruebas)
  R_DISABLED = 8,        // bandera enabled = false
  R_LIMP_HOLD = 16,      // en LIMP esperando reinicio explicito
  R_ZONE_STALE = 32      // limite de zona sin dato valido/fresco (informativo; NO lleva a LIMP)
};

struct Params {
  // ---- longitudinal ----
  double max_speed{13.89};              // 50 km/h
  double smoothing_start_speed{12.5};   // aqui empieza la peticion de freno
  double speed_brake_max{1.0};          // m/s2, magnitud maxima de la peticion de freno
  // ---- lateral ----
  double max_lat_accel{2.94};           // 0.3 g
  double lat_start_ratio{0.8};          // el suavizado empieza al 80 %
  double wheelbase{2.9};                // m (geometria_vehiculo.yaml)
  double max_steer_angle{0.52};         // rad de rueda (supervisor/limits)
  double max_steer_rate{0.6};           // rad/s de rueda (se publica tal cual)
  double min_speed_steer{1.0};          // m/s, piso de velocidad para convertir a/angulo
  double lat_zone_ratio{0.8};           // la zona de aproximacion empieza a esta fraccion del limite lateral. [PENDIENTE]
  double lat_min_speed{0.0};            // m/s: por debajo, la asistencia lateral se apaga (lat_speed_ok=false). 0 = nunca. [PENDIENTE]
  double lat_min_speed_hyst{0.0};       // m/s: histeresis; vuelve a habilitarse al superar lat_min_speed + hyst. [PENDIENTE]
  // ---- modo limitado ----
  double speed_floor{4.0};              // m/s. MARCADOR DE POSICION: la decide el equipo
  double limp_decel{1.0};               // m/s2, rampa del tope hacia el piso
  double init_timeout{2.0};             // s sin velocidad valida desde el arranque -> LIMP
  double recover_hold{1.0};             // s de entradas sanas tras el reinicio -> NOMINAL
  // ---- limite de velocidad dinamico (zona = Guardian ISA via guardian_isa_bridge). Solo actua si Input.zone_enabled ----
  // Con dato valido el limite de zona MANDA el tope (puede quedar arriba o abajo de max_speed).
  // max_speed es el tope sin zona y el respaldo cuando el limite de zona deja de llegar.
  double zone_hold{2.0};                // s que se conserva el ultimo limite valido si deja de llegar. [PENDIENTE]
  double zone_decel{1.0};               // m/s2, tasa maxima de BAJADA del limite efectivo (<=0: sin rampa). [PENDIENTE]
  double zone_fallback{-1.0};           // m/s, respaldo al expirar la retencion (<=0: usa max_speed). [PENDIENTE]
};

struct Input {
  bool   enabled{true};
  bool   reset_request{false};          // pulso: reinicio explicito del modo LIMP
  bool   external_fault{false};
  bool   speed_valid{false};
  double v{0.0};
  bool   steer_valid{false};
  double steer_demand{0.0};
  // Limite de velocidad de zona. Con zone_enabled=false el Guardian se comporta como siempre (usa max_speed).
  // zone_valid lo calcula el nodo: dato recibido, fresco (timeout) y con valid=true en el mensaje.
  bool   zone_enabled{false};
  bool   zone_valid{false};
  double zone_limit{0.0};               // m/s
};

struct Output {
  State    state{State::INIT};
  bool     active{false};               // false => envolvente neutra
  double   speed{0.0};                  // m/s usada (ultima valida)
  double   speed_cap{0.0};              // m/s
  double   brake_request{0.0};          // m/s2 <= 0
  double   steer_limit{0.0};            // rad >= 0
  double   steer_shaped{kNaN};          // rad con signo (kNaN si no hay demanda)
  double   steer_rate_limit{0.0};       // rad/s
  double   lat_limit_left{0.0};         // rad >= 0   (= steer_limit)
  double   lat_limit_right{0.0};        // rad <= 0   (= -steer_limit)
  double   lat_zone_left{0.0};          // rad, inicio de la zona de aproximacion, 0 <= zona <= limite
  double   lat_zone_right{0.0};         // rad, 0 >= zona >= -limite
  double   lat_speed_used{0.0};         // m/s con la que se calcularon (solo registro)
  bool     lat_speed_ok{false};         // velocidad dentro del rango de la asistencia lateral (con histeresis)
  bool     lat_valid{false};            // false => la asistencia lateral NO debe usar estos limites
  double   a_lat_demand{kNaN};          // m/s2, de la demanda
  double   a_lat_out{kNaN};             // m/s2, tras el suavizado
  bool     speed_limit_active{false};
  bool     lateral_limit_active{false};
  unsigned reason{R_NONE};
  double   zone_target{0.0};            // m/s, limite que se persigue (zona, retencion o respaldo)
  double   zone_limit_eff{0.0};         // m/s, limite efectivo (baja en rampa hacia zone_target)
  bool     zone_stale{false};           // limite de zona sin dato valido
};

// Saturacion suave hacia `limit`: identidad hasta `start`, despues converge a `limit`
// sin pasarse. Garantiza  |out| <= |x|  y  |out| <= limit.   (igual que en v2)
inline double softSat(double x, double start, double limit) {
  const double ax = std::abs(x);
  if (ax <= start) return x;
  const double span = limit - start;
  if (span <= 1e-9) return std::copysign(std::min(ax, limit), x);
  return std::copysign(start + span * std::tanh((ax - start) / span), x);
}

class Guardian {
 public:
  explicit Guardian(const Params &p = Params()) : p_(p) {}
  void setParams(const Params &p) { p_ = p; }
  State state() const { return state_; }

  Output step(const Input &in, double dt) {
    dt = std::min(std::max(dt, 0.0), 0.2);
    unsigned reason = R_NONE;

    // El limite efectivo se actualiza SIEMPRE (tambien en OFF/INIT) para que al activarse ya este al dia.
    const bool zone_stale = updateLimit(in, dt);
    if (zone_stale) reason |= R_ZONE_STALE;

    if (in.speed_valid) { last_v_ = std::max(0.0, in.v); have_v_ = true; }

    // ---------------- maquina de estados ----------------
    if (!in.enabled) {
      state_ = State::OFF;
      init_t_ = 0.0; good_t_ = 0.0; reset_armed_ = false; lat_gate_ = false;
      return neutral(in, R_DISABLED | (zone_stale ? R_ZONE_STALE : 0u));
    }
    if (state_ == State::OFF) {            // se acaba de reactivar
      state_ = State::INIT;
      init_t_ = 0.0;
    }

    const bool fault = !in.speed_valid || in.external_fault;
    if (!in.speed_valid) reason |= R_SPEED_STALE;
    if (in.external_fault) reason |= R_EXTERNAL_FAULT;
    if (!in.steer_valid) reason |= R_STEER_STALE;

    switch (state_) {
      case State::INIT:
        if (!fault) {
          state_ = State::NOMINAL;
        } else {
          init_t_ += dt;
          if (init_t_ >= p_.init_timeout) enterLimp();
        }
        break;
      case State::NOMINAL:
        if (fault) enterLimp();
        break;
      case State::LIMP:
        // el tope solo baja; nunca sube por si solo
        ramp_ = std::max(p_.speed_floor, ramp_ - p_.limp_decel * dt);
        if (in.reset_request && !fault) reset_armed_ = true;
        if (fault) {
          good_t_ = 0.0;
          reset_armed_ = false;
        } else if (reset_armed_) {
          good_t_ += dt;
          if (good_t_ >= p_.recover_hold) {
            state_ = State::NOMINAL;
            reset_armed_ = false; good_t_ = 0.0;
          }
        }
        break;
      case State::OFF: break;
    }
    if (state_ == State::LIMP) reason |= R_LIMP_HOLD;

    // ---------------- envolvente ----------------
    Output out;
    out.state = state_;
    out.active = (state_ == State::NOMINAL || state_ == State::LIMP);
    out.reason = reason;
    out.speed = last_v_;
    out.steer_rate_limit = p_.max_steer_rate;
    out.zone_target = zone_target_;
    out.zone_limit_eff = lim_;
    out.zone_stale = zone_stale;

    // tope de velocidad (lim_ = limite efectivo; igual a max_speed si no hay limite de zona)
    const double cap = (state_ == State::LIMP) ? std::min(lim_, std::max(p_.speed_floor, ramp_))
                                               : lim_;
    out.speed_cap = cap;

    // peticion de freno: proporcional, 0 por debajo de (cap - margen), -speed_brake_max en el tope
    const double margin = marginFor(lim_);
    if (out.active && in.speed_valid) {
      const double start = std::max(0.0, cap - margin);
      const double x = std::min(std::max((std::max(0.0, in.v) - start) / margin, 0.0), 1.0);
      out.brake_request = -p_.speed_brake_max * x;
    }
    out.speed_limit_active = out.active && (out.brake_request < -1e-9);

    // direccion
    const double v_lat = std::max(in.speed_valid ? std::max(0.0, in.v) : cap, p_.min_speed_steer);
    const double a_lim = p_.max_lat_accel;
    const double a_start = p_.lat_start_ratio * a_lim;
    const double v2 = v_lat * v_lat;
    out.steer_limit = std::min(p_.max_steer_angle, std::atan(p_.wheelbase * a_lim / v2));
    // Rango de velocidad de la asistencia lateral. Velocidad no valida: se conserva el estado (la falla la
    // reporta lat_valid=false). Fuera de NOMINAL/LIMP: apagada.
    if (!out.active) lat_gate_ = false;
    else if (in.speed_valid) {
      const double vv = std::max(0.0, in.v);
      if (vv >= p_.lat_min_speed + std::max(0.0, p_.lat_min_speed_hyst)) lat_gate_ = true;
      else if (vv < p_.lat_min_speed) lat_gate_ = false;
    }
    fillLateralLimits(out, in, v_lat);

    if (in.steer_valid) {
      const double d = std::min(std::abs(in.steer_demand), 1.5);          // acota la tan()
      const double a_dem = v2 * std::tan(d) / p_.wheelbase;
      const double a_out = softSat(a_dem, a_start, a_lim);
      const double d_out = std::min(std::atan(p_.wheelbase * a_out / v2), p_.max_steer_angle);
      const double mag = std::min(std::abs(in.steer_demand), d_out);
      out.steer_shaped = std::copysign(mag, in.steer_demand);
      out.a_lat_demand = a_dem;
      out.a_lat_out = v2 * std::tan(mag) / p_.wheelbase;
      out.lateral_limit_active = out.active && (mag < std::abs(in.steer_demand) - 1e-6);
    }
    return out;
  }

 private:
  // Margen de la ley de freno para un limite L: misma proporcion que con el tope fijo
  // (inicio = smoothing_start_speed / max_speed del limite, 90 %) para cualquier L, arriba o abajo de max_speed.
  // Con L = max_speed es EXACTAMENTE max_speed - smoothing_start_speed, igual que antes del limite dinamico.
  double marginFor(double L) const {
    const double base = p_.max_speed - p_.smoothing_start_speed;
    if (p_.max_speed <= 0.0) return std::max(1e-3, base);
    return std::max(1e-3, L * base / p_.max_speed);
  }

  // Respaldo cuando el limite de zona no esta disponible: zone_fallback si es > 0; si no, max_speed.
  double fallbackSpeed() const {
    return (p_.zone_fallback > 0.0) ? p_.zone_fallback : p_.max_speed;
  }

  // Calcula el limite efectivo lim_. Devuelve true si el limite de zona esta "viejo/invalido".
  //   sin zona (zone_enabled=false)  -> objetivo = max_speed (comportamiento anterior)
  //   dato valido                    -> objetivo = limite de zona (manda el ISA); se recuerda como ultimo valido
  //   dato no valido                 -> conserva el ultimo valido zone_hold s; despues, el respaldo
  //                                     (si nunca hubo dato valido, el respaldo desde el inicio)
  // El limite efectivo SUBE de inmediato y BAJA como mucho zone_decel m/s2 (sin escalon).
  bool updateLimit(const Input &in, double dt) {
    double target = p_.max_speed;
    bool stale = false;
    if (in.zone_enabled) {
      if (in.zone_valid && std::isfinite(in.zone_limit) && in.zone_limit > 0.0) {
        zone_last_ = in.zone_limit;
        have_zone_ = true;
        zone_age_ = 0.0;
        target = zone_last_;
      } else {
        stale = true;
        zone_age_ += dt;
        target = (have_zone_ && zone_age_ < p_.zone_hold) ? zone_last_ : fallbackSpeed();
      }
    }
    if (!lim_init_ || p_.zone_decel <= 0.0 || target >= lim_) lim_ = target;
    else lim_ = std::max(target, lim_ - p_.zone_decel * dt);
    lim_init_ = true;
    zone_target_ = target;
    return stale;
  }

  // Entra al modo limitado. El tope arranca MARGEN por encima de la ultima velocidad
  // conocida (igual que el nominal: tope = inicio + margen), asi la peticion de freno
  // empieza en 0 y crece de forma gradual cuando el tope baja hasta la velocidad real.
  void enterLimp() {
    const double margin = marginFor(lim_);
    const double v0 = have_v_ ? last_v_ : lim_;
    state_ = State::LIMP;
    ramp_ = std::min(lim_, v0 + margin);
    good_t_ = 0.0;
    reset_armed_ = false;
  }

  // Limites para la asistencia lateral (simetricos, + izquierda). La zona de aproximacion empieza a
  // lat_zone_ratio * limite: nunca pasa del limite y no se degenera cuando el limite esta topado por
  // max_steer_angle (a baja velocidad). valid = Guardian activo, velocidad valida y sin falla externa.
  void fillLateralLimits(Output &out, const Input &in, double v_used) const {
    const double lim = out.steer_limit;
    const double zr = std::min(std::max(p_.lat_zone_ratio, 0.0), 1.0);
    out.lat_limit_left = lim;
    out.lat_limit_right = -lim;
    out.lat_zone_left = zr * lim;
    out.lat_zone_right = -zr * lim;
    out.lat_speed_used = v_used;
    out.lat_speed_ok = lat_gate_;
    out.lat_valid = out.active && in.speed_valid && !in.external_fault && std::isfinite(lim) && lim > 0.0;
  }

  // Envolvente neutra (Guardian desactivado): no limita nada.
  Output neutral(const Input &in, unsigned reason) const {
    Output o;
    o.state = State::OFF;
    o.active = false;
    o.reason = reason;
    o.speed = last_v_;
    o.speed_cap = p_.max_speed;
    o.brake_request = 0.0;
    o.steer_limit = p_.max_steer_angle;
    o.steer_rate_limit = p_.max_steer_rate;
    fillLateralLimits(o, in, 0.0);                           // limites en el tope; lat_valid = false (active = false)
    if (in.steer_valid) o.steer_shaped = in.steer_demand;   // pasa tal cual
    return o;
  }

  Params p_;
  State state_{State::INIT};
  double last_v_{0.0};
  bool have_v_{false};
  bool lat_gate_{false};                // apagado por defecto; se enciende al superar lat_min_speed (+ hist.)
  double ramp_{0.0};
  double init_t_{0.0};
  double good_t_{0.0};
  bool reset_armed_{false};
  // limite de velocidad dinamico
  double lim_{13.89};          // limite efectivo (se inicializa en el primer step)
  bool lim_init_{false};
  double zone_target_{13.89};
  double zone_last_{0.0};
  bool have_zone_{false};
  double zone_age_{0.0};
};

}  // namespace guardian3
