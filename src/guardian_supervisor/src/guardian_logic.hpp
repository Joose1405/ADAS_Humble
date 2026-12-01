// guardian_logic.hpp
// Lógica de arbitración del Guardian, SIN dependencias de ROS.
// Así se puede probar en una PC con g++ (ver test_guardian_logic.cpp) y reusar
// tal cual en el vehículo real.
//
// Convenciones (REP-103):
//   v_cmd  [m/s]   velocidad longitudinal demandada, negativa = reversa
//   w_cmd  [rad/s] tasa de guiñada demandada, positiva = izquierda
//   v_real [m/s]   velocidad medida (CAN), magnitud >= 0
//   gap    [m]     distancia longitudinal parachoques-a-objeto (>= 0)
//   lateral[m]     desfase lateral del objeto (+ = izquierda)
//   closing[m/s]   v_ego - v_lead   (> 0  => se están acercando)
#pragma once
#include <algorithm>
#include <cmath>

namespace guardian {

struct Params {
  double max_speed{13.89};              // 50 km/h
  double smoothing_start_speed{12.50};  // inicia la saturación suave
  double max_reverse_speed{5.56};       // 20 km/h
  double max_lat_accel{2.94};           // 0.3 g
  double lat_accel_start_ratio{0.8};    // la saturación lateral inicia al 80 %
  double ttc_warning{2.0};              // s: inicio de ponderación AEB
  double ttc_critical{1.5};             // s: AEB total
  double lane_half_width{1.75};         // m: carril de 3.5 m
  double aeb_min_gap{1.5};              // m: no avanzar contra un obstáculo a menos de esto
                                        //    estando casi detenido (0 = desactivado)
  double min_gap_speed{1.0};            // m/s: "casi detenido" para la regla anterior
  double latch_release_speed{0.1};      // m/s: el AEB se libera si v < esto ...
  double latch_release_demand{0.5};     // m/s: ... Y el conductor soltó el acelerador
};

struct Input {
  double v_cmd{0.0};
  double w_cmd{0.0};
  double v_real{0.0};
  bool   speed_valid{true};     // false = el CAN dejó de reportar (no liberar el AEB)
  bool   obstacle_valid{false};
  double gap{1000.0};
  double lateral{0.0};
  double closing{0.0};
};

struct Output {
  double v_safe{0.0};
  double w_safe{0.0};
  double alpha_col{0.0};   // peso de la compuerta de colisión [0,1]
  bool long_active{false};
  bool lat_active{false};
  bool col_warning{false};
  bool col_emergency{false};
  bool aeb_latched{false};
};

// Saturación suave hacia `limit`: identidad hasta `start`, después converge a
// `limit` sin pasarse. Garantiza  |out| <= |x|  y  |out| <= limit.
inline double softSat(double x, double start, double limit) {
  const double ax = std::abs(x);
  if (ax <= start) return x;
  const double span = limit - start;
  if (span <= 1e-9) return std::copysign(std::min(ax, limit), x);
  return std::copysign(start + span * std::tanh((ax - start) / span), x);
}

class Arbiter {
 public:
  explicit Arbiter(const Params &p = Params()) : p_(p) {}
  void setParams(const Params &p) { p_ = p; }
  bool latched() const { return latched_; }

  Output step(const Input &in) {
    Output out;

    // ---------- ETAPA 1: límite longitudinal ----------
    double v_arb = in.v_cmd;
    if (in.v_cmd > 0.0) {
      v_arb = softSat(in.v_cmd, p_.smoothing_start_speed, p_.max_speed);
    } else if (in.v_cmd < -p_.max_reverse_speed) {
      v_arb = -p_.max_reverse_speed;
    }
    out.long_active = std::abs(v_arb - in.v_cmd) > 1e-6;

    // ---------- ETAPA 2: aceleración lateral ----------
    const double v_eff = std::max(in.v_real, 1.0);
    const double a_dem = v_eff * std::abs(in.w_cmd);
    const double a_start = p_.lat_accel_start_ratio * p_.max_lat_accel;
    const double a_arb = softSat(a_dem, a_start, p_.max_lat_accel);
    const double w_arb = std::copysign(a_arb / v_eff, in.w_cmd);
    out.lat_active = std::abs(a_arb - a_dem) > 1e-6;

    // ---------- ETAPA 3: colisión (TTC) ----------
    double alpha = 0.0;
    const bool in_lane = in.obstacle_valid && in.gap >= 0.0 &&
                         std::abs(in.lateral) <= p_.lane_half_width;
    if (in_lane) {
      if (in.closing > 0.1) {
        const double ttc = in.gap / in.closing;
        if (ttc <= p_.ttc_critical) {
          alpha = 1.0;
        } else if (ttc < p_.ttc_warning) {
          const double n = (p_.ttc_warning - ttc) / (p_.ttc_warning - p_.ttc_critical);
          alpha = n * n;
          out.col_warning = true;
        }
      }
      // No avanzar contra un obstáculo pegado cuando casi no hay velocidad
      // (el TTC deja de ser fiable por debajo de ~0.1 m/s).
      if (p_.aeb_min_gap > 0.0 && in.gap < p_.aeb_min_gap &&
          in.v_real < p_.min_gap_speed && v_arb > 0.05) {
        alpha = 1.0;
      }
    }

    // Retención (latch): una vez en AEB total, se mantiene hasta que el coche
    // esté detenido Y el conductor haya soltado el acelerador.
    if (alpha >= 1.0) latched_ = true;
    if (latched_) {
      if (in.speed_valid && in.v_real < p_.latch_release_speed &&
          std::abs(in.v_cmd) < p_.latch_release_demand) {
        latched_ = false;
      } else {
        alpha = 1.0;
      }
    }
    out.alpha_col = alpha;
    out.col_emergency = alpha >= 1.0;
    out.aeb_latched = latched_;

    // ---------- ARBITRAJE FINAL ----------
    // El AEB solo frena el AVANCE: la reversa (alejarse) siempre pasa, y la
    // dirección NO se escala (puede seguir esquivando; la etapa 2 cuida la estabilidad).
    out.v_safe = (v_arb > 0.0) ? (1.0 - alpha) * v_arb : v_arb;
    out.w_safe = w_arb;
    return out;
  }

 private:
  Params p_;
  bool latched_{false};
};

}  // namespace guardian
