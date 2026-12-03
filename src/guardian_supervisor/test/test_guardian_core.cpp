// Pruebas del nucleo del Guardian v3, sin ROS.
//   g++ -std=c++17 -O2 -Wall -I ../src test_guardian_core.cpp -o test_guardian_core && ./test_guardian_core
#include <cmath>
#include <cstdio>
#include "guardian_core.hpp"

using namespace guardian3;

static int g_fail = 0;
#define CHECK(cond, msg)                                          \
  do {                                                            \
    if (!(cond)) { std::printf("  FALLO: %s\n", msg); ++g_fail; } \
    else         { std::printf("  ok:    %s\n", msg); }           \
  } while (0)

static Input good(double v, double steer = 0.0) {
  Input in; in.enabled = true; in.speed_valid = true; in.v = v;
  in.steer_valid = true; in.steer_demand = steer; return in;
}

int main() {
  const double dt = 0.02;
  Params P;

  std::puts("1) Saturacion suave (igual que v2)");
  {
    bool le_x = true, le_lim = true, mono = true; double prev = -1e9;
    for (double x = 0; x <= 30; x += 0.001) {
      const double y = softSat(x, 2.352, 2.94);
      le_x = le_x && y <= x + 1e-12; le_lim = le_lim && y <= 2.94 + 1e-12;
      mono = mono && y >= prev - 1e-12; prev = y;
    }
    CHECK(le_x && le_lim && mono, "nunca sube la demanda, nunca pasa el limite, es monotona");
  }

  std::puts("2) Velocidad: peticion de freno");
  {
    bool in_range = true, mono = true, zero_below = true; double prev = 1.0;
    for (double v = 0; v <= 30; v += 0.05) {
      Guardian g(P); g.step(good(v), dt);
      const Output o = g.step(good(v), dt);
      in_range = in_range && o.brake_request <= 0.0 && o.brake_request >= -P.speed_brake_max - 1e-12;
      mono = mono && o.brake_request <= prev + 1e-12;      // mas velocidad nunca pide menos freno
      if (v <= P.smoothing_start_speed) zero_below = zero_below && o.brake_request == 0.0;
      prev = o.brake_request;
    }
    CHECK(in_range, "brake_request siempre en [-speed_brake_max, 0]");
    CHECK(mono, "monotona: mas velocidad nunca pide menos freno");
    CHECK(zero_below, "cero hasta smoothing_start_speed (12.5 m/s)");
    Guardian g(P); g.step(good(13.89), dt);
    CHECK(std::abs(g.step(good(13.89), dt).brake_request + P.speed_brake_max) < 1e-9, "en el tope pide el maximo");
    Guardian h(P); h.step(good(10.0), dt);
    CHECK(!h.step(good(10.0), dt).speed_limit_active, "a 10 m/s no hay limitacion");
  }

  std::puts("3) Direccion: nunca excede 0.3 g y nunca amplifica");
  {
    bool shaped_le = true, a_ok = true, lim_ok = true, sign_ok = true;
    for (double v = 0; v <= 25; v += 0.25)
      for (double d = -0.6; d <= 0.6; d += 0.01) {
        Guardian g(P); g.step(good(v, d), dt);
        const Output o = g.step(good(v, d), dt);
        shaped_le = shaped_le && std::abs(o.steer_shaped) <= std::abs(d) + 1e-12;
        const double ve = std::max(v, P.min_speed_steer);
        a_ok = a_ok && (ve * ve * std::tan(std::abs(o.steer_shaped)) / P.wheelbase) <= P.max_lat_accel + 1e-9;
        lim_ok = lim_ok && o.steer_limit >= 0 && o.steer_limit <= P.max_steer_angle + 1e-12 &&
                 (ve * ve * std::tan(o.steer_limit) / P.wheelbase) <= P.max_lat_accel + 1e-9;
        sign_ok = sign_ok && (o.steer_shaped * d >= 0.0);
      }
    CHECK(shaped_le, "|steer_shaped| <= |demanda|");
    CHECK(a_ok, "a_lat tras el suavizado <= 0.3 g en todo el barrido");
    CHECK(lim_ok, "el tope duro steer_limit tambien cumple 0.3 g y <= max_steer_angle");
    CHECK(sign_ok, "no invierte el signo de la direccion");
    Guardian g(P); g.step(good(5.0, 0.05), dt);
    const Output o = g.step(good(5.0, 0.05), dt);
    CHECK(!o.lateral_limit_active && std::abs(o.steer_shaped - 0.05) < 1e-12, "maniobra suave: identidad (sin intervencion)");
  }

  std::puts("4) Bandera enabled");
  {
    Guardian g(P); Input in = good(14.5, 0.3); g.step(in, dt);
    in.enabled = false;
    const Output o = g.step(in, dt);
    CHECK(o.state == State::OFF && !o.active, "enabled=false -> OFF y envolvente inactiva");
    CHECK(o.brake_request == 0.0 && o.steer_limit == P.max_steer_angle, "OFF no limita nada");
    CHECK(o.steer_shaped == 0.3, "OFF deja pasar la demanda de direccion tal cual");
    CHECK((o.reason & R_DISABLED) != 0, "OFF informa la razon");
    in.enabled = true;
    CHECK(g.step(in, dt).state == State::INIT || g.state() == State::NOMINAL, "al reactivar vuelve a supervisar");
  }

  std::puts("5) Arranque (INIT)");
  {
    Guardian g(P);
    Input none; none.enabled = true;       // sin velocidad
    double t = 0; State s = State::INIT;
    for (; t < 1.9; t += dt) s = g.step(none, dt).state;
    CHECK(s == State::INIT, "sin velocidad < 2 s: espera en INIT");
    for (; t < 2.2; t += dt) s = g.step(none, dt).state;
    CHECK(s == State::LIMP, "sin velocidad > init_timeout: pasa a LIMP (no supervisa a ciegas)");
    Guardian h(P);
    CHECK(h.step(good(5), dt).state == State::NOMINAL, "con velocidad valida: NOMINAL");
  }

  std::puts("6) Modo LIMITADO: rampa gradual al piso y retencion");
  {
    Params q = P; q.speed_floor = 4.0; q.limp_decel = 1.0;
    Guardian g(q);
    for (int k = 0; k < 20; ++k) g.step(good(10.0), dt);       // NOMINAL a 10 m/s
    Input lost; lost.enabled = true; lost.speed_valid = false;  // se pierde la velocidad
    Output o = g.step(lost, dt);
    CHECK(o.state == State::LIMP, "perdida de velocidad -> LIMP");
    const double cap0 = o.speed_cap;
    CHECK(cap0 <= 10.0 + (q.max_speed - q.smoothing_start_speed) + 1e-9 && cap0 >= 10.0, "el tope arranca cerca de la ultima velocidad (+margen)");
    double prev = cap0; bool never_up = true, rate_ok = true; double t = 0;
    for (; t < 12.0; t += dt) {
      o = g.step(lost, dt);
      never_up = never_up && o.speed_cap <= prev + 1e-12;
      rate_ok = rate_ok && (prev - o.speed_cap) <= q.limp_decel * dt + 1e-9;
      prev = o.speed_cap;
    }
    CHECK(never_up, "el tope nunca sube");
    CHECK(rate_ok, "el tope baja a lo mas limp_decel (1 m/s2)");
    CHECK(std::abs(o.speed_cap - q.speed_floor) < 1e-9, "llega al piso y se queda ahi");
    CHECK(!o.speed_limit_active || o.state == State::LIMP, "sigue en LIMP");
    // la direccion sigue limitada usando el tope como velocidad maxima posible
    CHECK(o.steer_limit <= q.max_steer_angle && o.steer_limit > 0.0, "direccion sigue acotada sin velocidad medida");
    // regreso de la velocidad SIN reinicio: no sale
    for (int k = 0; k < 200; ++k) o = g.step(good(4.0), dt);
    CHECK(o.state == State::LIMP, "con entradas sanas pero SIN reinicio: se queda en LIMP");
    // reinicio con entradas sanas
    Input rst = good(4.0); rst.reset_request = true;
    g.step(rst, dt);
    for (int k = 0; k < 40; ++k) o = g.step(good(4.0), dt);    // 0.8 s < recover_hold
    CHECK(o.state == State::LIMP, "tras el reinicio espera recover_hold (1 s)");
    for (int k = 0; k < 20; ++k) o = g.step(good(4.0), dt);
    CHECK(o.state == State::NOMINAL, "reinicio + entradas sanas sostenidas -> NOMINAL");
    // reinicio con la falla presente: se ignora
    Guardian h(q);
    for (int k = 0; k < 10; ++k) h.step(good(10), dt);
    for (int k = 0; k < 10; ++k) h.step(lost, dt);
    Input rst2 = lost; rst2.reset_request = true; h.step(rst2, dt);
    for (int k = 0; k < 200; ++k) o = h.step(good(5), dt);
    CHECK(o.state == State::LIMP, "un reinicio con la falla presente no queda 'armado'");
  }

  std::puts("7) Piso: parametro respetado; nunca obliga a ir mas rapido");
  {
    Params q = P; q.speed_floor = 8.0;
    Guardian g(q);
    for (int k = 0; k < 10; ++k) g.step(good(3.0), dt);        // coche lento
    Input lost; lost.enabled = true; lost.speed_valid = false;
    Output o = g.step(lost, dt);
    for (int k = 0; k < 500; ++k) o = g.step(lost, dt);
    CHECK(std::abs(o.speed_cap - 8.0) < 1e-9, "piso configurado = 8 m/s");
    CHECK(o.brake_request == 0.0, "sin velocidad valida no inventa peticion de freno (el tope lo aplica el Speedgoat)");
    Guardian h(q);
    for (int k = 0; k < 10; ++k) h.step(good(3.0), dt);
    Input f = good(3.0); f.external_fault = true;
    o = h.step(f, dt);
    CHECK(o.state == State::LIMP && o.brake_request == 0.0, "con v=3 < piso: LIMP no pide freno (solo tope)");
  }

  std::puts("8) Falla externa");
  {
    Guardian g(P);
    for (int k = 0; k < 10; ++k) g.step(good(12.0), dt);
    Input f = good(12.0); f.external_fault = true;
    const Output o = g.step(f, dt);
    CHECK(o.state == State::LIMP && (o.reason & R_EXTERNAL_FAULT), "external_fault -> LIMP con razon");
    CHECK(o.brake_request <= 0.0, "arranca sin saltos de freno (peticion pequena)");
    CHECK(o.brake_request > -0.05, "la peticion de freno al entrar a LIMP es ~0 (rampa gradual, sin golpe)");
  }

  std::puts("9) Limite de zona (ISA): manda el tope, sube al instante y baja en rampa");
  {
    Params q = P; q.max_speed = 8.34; q.smoothing_start_speed = 0.9 * 8.34; q.zone_decel = 1.0; q.zone_hold = 2.0;
    auto zona = [](double v, bool valido, double lim) { Input in = good(v); in.zone_enabled = true; in.zone_valid = valido; in.zone_limit = lim; return in; };
    Guardian g(q);
    Output o;
    for (int k = 0; k < 10; ++k) o = g.step(zona(5.0, true, 50.0 / 3.6), dt);
    CHECK(std::abs(o.speed_cap - 50.0 / 3.6) < 1e-9, "ISA 50 con max_longitudinal 30: el tope es 50 (ya no se topa en 30)");
    o = g.step(zona(0.9 * 50.0 / 3.6 - 0.01, true, 50.0 / 3.6), dt);
    CHECK(o.brake_request == 0.0, "con tope 50 no frena por debajo del 90 % (45 km/h)");
    o = g.step(zona(50.0 / 3.6, true, 50.0 / 3.6), dt);
    CHECK(std::abs(o.brake_request + q.speed_brake_max) < 1e-9, "en el tope 50 pide el freno maximo");
    o = g.step(zona(0.95 * 50.0 / 3.6, true, 50.0 / 3.6), dt);
    CHECK(std::abs(o.brake_request + 0.5 * q.speed_brake_max) < 1e-6, "a la mitad de la franja (47.5 km/h) pide la mitad del freno");
    // baja de 50 a 20: rampa de 1 m/s2
    o = g.step(zona(5.0, true, 20.0 / 3.6), dt);
    CHECK(std::abs(o.speed_cap - (50.0 / 3.6 - 1.0 * dt)) < 1e-9, "ISA baja a 20: el tope baja en rampa (1 m/s2), sin escalon");
    for (int k = 0; k < 500; ++k) o = g.step(zona(5.0, true, 20.0 / 3.6), dt);
    CHECK(std::abs(o.speed_cap - 20.0 / 3.6) < 1e-9, "despues de la rampa el tope queda en 20");
    // sube de 20 a 60: al instante
    o = g.step(zona(5.0, true, 60.0 / 3.6), dt);
    CHECK(std::abs(o.speed_cap - 60.0 / 3.6) < 1e-9, "ISA sube a 60: el tope sube al instante");
    // deja de llegar: conserva 2 s y despues respaldo = max_longitudinal (30), bajando en rampa
    for (int k = 0; k < 50; ++k) o = g.step(zona(5.0, false, 0.0), dt);
    CHECK(std::abs(o.speed_cap - 60.0 / 3.6) < 1e-9 && o.zone_stale, "sin dato: conserva el ultimo limite durante zone_hold");
    for (int k = 0; k < 60; ++k) o = g.step(zona(5.0, false, 0.0), dt);
    CHECK(o.speed_cap < 60.0 / 3.6 && o.speed_cap > 8.34, "vencida la retencion: baja en rampa hacia el respaldo");
    for (int k = 0; k < 1000; ++k) o = g.step(zona(5.0, false, 0.0), dt);
    CHECK(std::abs(o.speed_cap - 8.34) < 1e-9, "respaldo = max_longitudinal_speed_mps (30 km/h)");
    // sin zona habilitada: como siempre
    Guardian h(q);
    for (int k = 0; k < 10; ++k) o = h.step(good(5.0), dt);
    CHECK(std::abs(o.speed_cap - 8.34) < 1e-9, "zone_enabled=false: el tope es max_longitudinal_speed_mps");
  }

  std::printf("\n%s (%d fallos)\n", g_fail ? "HAY FALLOS" : "TODO OK", g_fail);
  return g_fail ? 1 : 0;
}
