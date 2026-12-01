// Codec de la trama CAN pc_lat_limits (PC -> Speedgoat). Sin ROS: se prueba con g++ solo.
// Layout segun PC_Speedgoat_lateral.dbc (BO_ 201, 8 bytes, little-endian "@1", Intel):
//   bits  0..7   env_counter     uint8
//   bit   8      env_lat_enable
//   bit   9      env_valid
//   bits 16..27  env_lim_left    12 bit con signo, 0.02 grados/LSB
//   bits 28..39  env_lim_right   idem
//   bits 40..51  env_zone_left   idem
//   bits 52..63  env_zone_right  idem
// Angulos de RUEDA en grados, + izquierda. El ID 201 es PROPUESTO (pendiente de confirmar con la Speedgoat).
#pragma once
#include <cmath>
#include <cstdint>
#include <cstring>

namespace guardian3 {
namespace latcan {

constexpr uint32_t kDefaultId = 201;     // PROPUESTO
constexpr double   kDegPerLsb = 0.02;
constexpr int      kRawMin = -2048, kRawMax = 2047;     // 12 bit con signo
constexpr double   kRadToDeg = 180.0 / 3.14159265358979323846;

struct Limits {                           // lo que dice el Guardian (rad) + banderas
  uint8_t counter{0};
  bool    lat_enable{false};
  bool    valid{false};
  double  left_rad{0}, right_rad{0}, zone_left_rad{0}, zone_right_rad{0};
};

struct CanFrame {
  uint32_t id{kDefaultId};
  uint8_t  dlc{8};
  uint8_t  data[8]{0, 0, 0, 0, 0, 0, 0, 0};
};

// Quita la oposicion de limites inseguros: valid=0 si algo no es finito, esta desordenado o no cabe en 12 bit.
inline bool limitsConsistent(const Limits &l) {
  const double tol = 1e-6;
  if (!std::isfinite(l.left_rad) || !std::isfinite(l.right_rad) ||
      !std::isfinite(l.zone_left_rad) || !std::isfinite(l.zone_right_rad)) return false;
  if (l.left_rad < -tol || l.right_rad > tol) return false;
  if (l.zone_left_rad < -tol || l.zone_left_rad > l.left_rad + tol) return false;
  if (l.zone_right_rad > tol || l.zone_right_rad < l.right_rad - tol) return false;
  return true;
}

// Trunca hacia cero: el limite y la zona quedan siempre del lado conservador (nunca mas lejos del centro).
inline bool toRaw(double rad, int &raw) {
  const double lsb = rad * kRadToDeg / kDegPerLsb;
  const double t = std::trunc(lsb);
  if (!(t >= kRawMin && t <= kRawMax)) return false;
  raw = static_cast<int>(t);
  return true;
}

inline void putBits(uint8_t *d, int start, int len, uint32_t v) {      // Intel: bit 0 = LSB del byte 0
  for (int i = 0; i < len; ++i) {
    const int bit = start + i;
    if ((v >> i) & 1u) d[bit >> 3] |= static_cast<uint8_t>(1u << (bit & 7));
    else               d[bit >> 3] &= static_cast<uint8_t>(~(1u << (bit & 7)));
  }
}

// Devuelve false si tuvo que forzar valid=0 por limites inconsistentes o fuera de rango (la trama sale igual, segura).
inline bool encode(const Limits &in, CanFrame &f, uint32_t id = kDefaultId) {
  f = CanFrame();
  f.id = id;
  int r[4] = {0, 0, 0, 0};
  bool ok = limitsConsistent(in) &&
            toRaw(in.left_rad, r[0]) && toRaw(in.right_rad, r[1]) &&
            toRaw(in.zone_left_rad, r[2]) && toRaw(in.zone_right_rad, r[3]);
  const bool valid = in.valid && ok;
  if (!ok) r[0] = r[1] = r[2] = r[3] = 0;
  putBits(f.data, 0, 8, in.counter);
  putBits(f.data, 8, 1, in.lat_enable ? 1u : 0u);
  putBits(f.data, 9, 1, valid ? 1u : 0u);
  const int start[4] = {16, 28, 40, 52};
  for (int i = 0; i < 4; ++i) putBits(f.data, start[i], 12, static_cast<uint32_t>(r[i]) & 0xFFFu);
  return ok || !in.valid;   // si el Guardian ya decia valid=0 no es un problema nuevo
}

// Frescura del mensaje ROS. No hay mensaje o esta vencido -> valid=0; el contador NO avanza (queda congelado),
// y lat_enable se conserva para que la Speedgoat lo trate como falla del Guardian (decision C) y no como apagado.
inline Limits applyFreshness(bool have_msg, double age_s, double timeout_s, const Limits &last) {
  if (!have_msg) return Limits();                      // todo en cero: sin asistencia y sin falla
  Limits o = last;
  if (!(age_s >= 0.0) || age_s > timeout_s) o.valid = false;
  return o;
}

}  // namespace latcan
}  // namespace guardian3
