// Prueba del codec de la trama pc_lat_limits. Decodifica con una rutina INDEPENDIENTE (bit a bit, segun el DBC).
#include <cstdio>
#include <cmath>
#include "lateral_can_codec.hpp"
using namespace guardian3::latcan;
static int bad = 0;
#define CK(c, m) do { if (!(c)) { std::printf("FALLO: %s\n", m); ++bad; } else std::printf("  ok:    %s\n", m); } while (0)

static long sig(const CanFrame &f, int start, int len, bool is_signed) {   // lectura Intel bit a bit
  unsigned long v = 0;
  for (int i = 0; i < len; ++i) { const int b = start + i; if ((f.data[b / 8] >> (b % 8)) & 1) v |= 1ul << i; }
  if (is_signed && (v >> (len - 1)) & 1) return static_cast<long>(v) - (1l << len);
  return static_cast<long>(v);
}
static Limits mk(double lim, double zr, bool en = true, bool val = true, uint8_t c = 7) {
  Limits l; l.counter = c; l.lat_enable = en; l.valid = val;
  l.left_rad = lim; l.right_rad = -lim; l.zone_left_rad = zr * lim; l.zone_right_rad = -zr * lim; return l;
}
int main() {
  CanFrame f;
  CK(encode(mk(0.52, 0.8), f), "caso normal codifica sin forzar valid");
  CK(f.id == 201 && f.dlc == 8, "ID 201, DLC 8");
  CK(sig(f, 0, 8, false) == 7, "contador copiado");
  CK(sig(f, 8, 1, false) == 1 && sig(f, 9, 1, false) == 1, "lat_enable y valid");
  const double deg = 0.52 * kRadToDeg;                                      // 29.79 grados
  CK(std::fabs(sig(f, 16, 12, true) * 0.02 - deg) <= 0.02, "lim_left ~ +29.79 grados");
  CK(std::fabs(sig(f, 28, 12, true) * 0.02 + deg) <= 0.02, "lim_right ~ -29.79 grados (signo negativo)");
  CK(std::fabs(sig(f, 40, 12, true) * 0.02 - 0.8 * deg) <= 0.02, "zone_left al 80 %");
  CK(std::fabs(sig(f, 52, 12, true) * 0.02 + 0.8 * deg) <= 0.02, "zone_right al 80 %");
  CK(sig(f, 16, 12, true) * 0.02 <= deg && -sig(f, 28, 12, true) * 0.02 <= deg, "truncado hacia el centro: nunca mas lejos que el limite real");
  CK(sig(f, 40, 12, true) <= sig(f, 16, 12, true) && sig(f, 52, 12, true) >= sig(f, 28, 12, true), "orden zona <= limite se conserva");

  CanFrame g; encode(mk(0.085, 0.8, false, true, 255), g);
  CK(sig(g, 0, 8, false) == 255 && sig(g, 8, 1, false) == 0 && sig(g, 9, 1, false) == 1, "contador 255 y lat_enable=0, valid=1 (rango de velocidad)");
  CanFrame h; encode(mk(0.0, 0.8), h);
  CK(sig(h, 16, 12, true) == 0 && sig(h, 28, 12, true) == 0, "limite 0 -> 0");

  Limits bad1 = mk(0.52, 0.8); bad1.zone_left_rad = 0.6;                   // zona mas alla del limite
  CK(!encode(bad1, f) && sig(f, 9, 1, false) == 0 && sig(f, 16, 12, true) == 0, "zona > limite -> valid=0 y limites en 0");
  Limits bad2 = mk(0.52, 0.8); bad2.left_rad = std::nan("");
  CK(!encode(bad2, f) && sig(f, 9, 1, false) == 0, "NaN -> valid=0");
  Limits bad3 = mk(0.52, 0.8); bad3.left_rad = -0.1;
  CK(!encode(bad3, f) && sig(f, 9, 1, false) == 0, "limite izquierdo negativo -> valid=0");
  Limits big = mk(0.8, 0.8);                                               // 45.8 grados, no cabe en +-40.96
  CK(!encode(big, f) && sig(f, 9, 1, false) == 0, "fuera de +-40.96 grados -> valid=0 (no satura en silencio)");
  Limits off = mk(0.52, 0.8, true, false);
  CK(encode(off, f) && sig(f, 9, 1, false) == 0 && sig(f, 8, 1, false) == 1, "valid=0 del Guardian pasa tal cual y lat_enable se conserva");

  Limits last = mk(0.2, 0.8, true, true, 42);
  Limits a = applyFreshness(false, 0, 0.1, last);
  CK(!a.lat_enable && !a.valid && a.counter == 0, "sin mensajes: todo en cero (sin asistencia ni falla)");
  Limits b = applyFreshness(true, 0.05, 0.1, last);
  CK(b.valid && b.counter == 42, "mensaje fresco: pasa");
  Limits c = applyFreshness(true, 0.25, 0.1, last);
  CK(!c.valid && c.lat_enable && c.counter == 42, "mensaje vencido: valid=0, lat_enable y contador congelado se conservan");
  encode(c, f);
  CK(sig(f, 0, 8, false) == 42 && sig(f, 9, 1, false) == 0 && sig(f, 8, 1, false) == 1, "trama vencida: contador 42 quieto, valid=0, lat_enable=1");

  // volcado para la verificacion contra el DBC (lo lee el script de python)
  Limits v10 = mk(0.0851, 0.8, true, true, 12); encode(v10, f);
  std::printf("FRAME %02X %02X %02X %02X %02X %02X %02X %02X\n", f.data[0], f.data[1], f.data[2], f.data[3], f.data[4], f.data[5], f.data[6], f.data[7]);
  std::printf("%s\n", bad ? "HAY FALLOS" : "TODO OK");
  return bad;
}
