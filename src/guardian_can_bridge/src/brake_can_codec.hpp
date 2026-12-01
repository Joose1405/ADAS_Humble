// Codec de la trama CAN pc_adas_brake (PC -> Speedgoat): solicitud de freno del Guardian en modo ADAS (autonomous = 0).
// Layout segun PC_Speedgoat_lateral.dbc (BO_ 202, 4 bytes, little-endian "@1", Intel):
//   bits  0..7   brake_counter  uint8   (se COPIA de /guardian/envelope: baja de 8 bit de su contador)
//   bit   8      brake_enable   Guardian activo (NOMINAL o LIMP); en OFF o INIT = 0 (sin solicitud y sin falla)
//   bit   9      brake_valid    0 = ignorar acc_req (dato vencido, NaN, positivo o fuera de rango)
//   bits 16..31  acc_req        int16 con signo, 0.01 m/s^2/LSB, <= 0 (mismo rango y escala que acc_stp)
// El ID 202 es PROPUESTO (pendiente de confirmar con la Speedgoat). Sin ROS: se prueba con g++ solo.
#pragma once
#include <cmath>
#include <cstdint>

#include "lateral_can_codec.hpp"

namespace guardian3 {
namespace brakecan {

constexpr uint32_t kDefaultId = 202;      // PROPUESTO
constexpr double   kMpsPerLsb = 0.01;
constexpr double   kAccMin = -5.0;        // rango del DBC (igual que acc_stp); el Guardian pide <= speed_brake_max (1.0 propuesto)

struct Brake {
  uint8_t counter{0};
  bool    enable{false};
  bool    valid{false};
  double  acc_mps2{0.0};                  // <= 0
};

inline bool consistent(const Brake &b) {
  const double tol = 1e-6;
  return std::isfinite(b.acc_mps2) && b.acc_mps2 <= tol && b.acc_mps2 >= kAccMin;
}

// Devuelve false si tuvo que forzar valid=0 por un valor inseguro (la trama sale igual, con acc_req = 0).
inline bool encode(const Brake &in, latcan::CanFrame &f, uint32_t id = kDefaultId) {
  f = latcan::CanFrame();
  f.id = id;
  f.dlc = 4;
  const bool ok = consistent(in);
  const bool valid = in.valid && ok;
  int raw = 0;
  if (ok) raw = static_cast<int>(std::lround(std::min(in.acc_mps2, 0.0) / kMpsPerLsb));
  latcan::putBits(f.data, 0, 8, in.counter);
  latcan::putBits(f.data, 8, 1, in.enable ? 1u : 0u);
  latcan::putBits(f.data, 9, 1, valid ? 1u : 0u);
  latcan::putBits(f.data, 16, 16, static_cast<uint32_t>(raw) & 0xFFFFu);
  return ok || !in.valid;
}

// Frescura: sin mensaje -> todo en cero (sin solicitud y sin falla); vencido -> valid=0, enable y contador congelados.
inline Brake applyFreshness(bool have_msg, double age_s, double timeout_s, const Brake &last) {
  if (!have_msg) return Brake();
  Brake o = last;
  if (!(age_s >= 0.0) || age_s > timeout_s) o.valid = false;
  return o;
}

}  // namespace brakecan
}  // namespace guardian3
