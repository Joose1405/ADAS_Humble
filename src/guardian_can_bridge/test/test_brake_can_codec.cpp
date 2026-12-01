// Prueba del codec de la trama pc_adas_brake. Decodifica con una rutina INDEPENDIENTE (bit a bit, segun el DBC).
#include <cmath>
#include <cstdio>
#include "brake_can_codec.hpp"
using namespace guardian3;
using namespace guardian3::brakecan;
static int bad = 0;
#define CK(c, m) do { if (!(c)) { std::printf("FALLO: %s\n", m); ++bad; } else std::printf("  ok:    %s\n", m); } while (0)

static long sig(const latcan::CanFrame &f, int start, int len, bool is_signed) {
  unsigned long v = 0;
  for (int i = 0; i < len; ++i) { const int b = start + i; if ((f.data[b / 8] >> (b % 8)) & 1) v |= 1ul << i; }
  if (is_signed && (v >> (len - 1)) & 1) return static_cast<long>(v) - (1l << len);
  return static_cast<long>(v);
}
static Brake mk(double acc, bool en = true, bool val = true, uint8_t c = 9) { Brake b; b.counter = c; b.enable = en; b.valid = val; b.acc_mps2 = acc; return b; }

int main() {
  latcan::CanFrame f;
  CK(encode(mk(-0.75), f), "caso normal sin forzar valid");
  CK(f.id == 202 && f.dlc == 4, "ID 202, DLC 4");
  CK(sig(f, 0, 8, false) == 9, "contador copiado");
  CK(sig(f, 8, 1, false) == 1 && sig(f, 9, 1, false) == 1, "enable y valid");
  CK(sig(f, 16, 16, true) == -75, "-0.75 m/s2 -> raw -75 (0.01/LSB, con signo)");
  encode(mk(0.0), f);   CK(sig(f, 16, 16, true) == 0, "0 = sin solicitud");
  encode(mk(-1.0), f);  CK(sig(f, 16, 16, true) == -100, "-1.0 -> -100");
  encode(mk(-5.0), f);  CK(sig(f, 16, 16, true) == -500, "-5.0 (limite del DBC) -> -500");
  CK(!encode(mk(-5.5), f) && sig(f, 9, 1, false) == 0 && sig(f, 16, 16, true) == 0, "fuera del rango del DBC -> valid=0 y acc_req=0");
  CK(!encode(mk(0.3), f) && sig(f, 9, 1, false) == 0 && sig(f, 16, 16, true) == 0, "positivo (acelerar) -> valid=0: nunca se manda");
  CK(!encode(mk(std::nan("")), f) && sig(f, 9, 1, false) == 0, "NaN -> valid=0");
  encode(mk(1e-9), f);  CK(sig(f, 16, 16, true) == 0 && sig(f, 9, 1, false) == 1, "ruido positivo minimo se trata como 0");
  CK(encode(mk(-0.5, false, false), f) && sig(f, 8, 1, false) == 0 && sig(f, 9, 1, false) == 0, "OFF/INIT: enable=0, valid=0 pasa tal cual");

  Brake last = mk(-0.5, true, true, 42);
  Brake a = applyFreshness(false, 0, 0.1, last);
  CK(!a.enable && !a.valid && a.counter == 0 && a.acc_mps2 == 0, "sin mensajes: todo en cero");
  Brake b = applyFreshness(true, 0.05, 0.1, last);
  CK(b.valid && b.counter == 42, "mensaje fresco: pasa");
  Brake c = applyFreshness(true, 0.25, 0.1, last);
  CK(!c.valid && c.enable && c.counter == 42, "vencido: valid=0, enable y contador congelados (falla del Guardian)");
  encode(c, f);
  CK(sig(f, 0, 8, false) == 42 && sig(f, 8, 1, false) == 1 && sig(f, 9, 1, false) == 0 && sig(f, 16, 16, true) == -50,
     "trama vencida: contador 42 quieto, enable=1, valid=0");

  // contador del Guardian de 16 bit: se toman los 8 bits bajos
  const uint16_t big = 0x1234; CK(static_cast<uint8_t>(big & 0xFFu) == 0x34, "16 bit del Guardian -> 8 bits bajos");

  encode(mk(-0.75, true, true, 12), f);
  std::printf("FRAME %02X %02X %02X %02X\n", f.data[0], f.data[1], f.data[2], f.data[3]);
  std::printf("%s\n", bad ? "HAY FALLOS" : "TODO OK");
  return bad;
}
