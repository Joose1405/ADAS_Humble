// Pruebas del modelo del Speedgoat (sin ROS).
//   g++ -std=c++17 -O2 -Wall -Wextra -I ../src test_speedgoat_model.cpp -o test_speedgoat_model && ./test_speedgoat_model
#include <cstdio>
#include <cstdlib>
#include "speedgoat_adas_model.hpp"
using namespace sgmodel;

static int fails = 0, checks = 0;
#define CHECK(c) do { ++checks; if (!(c)) { ++fails; std::printf("FALLA l.%d: %s\n", __LINE__, #c); } } while (0)

struct Bench {
  Model m; double t = 0.0; const double dt = 0.01; uint16_t c = 0; Status s;
  bool en = true, aut = false, vv = true, dbv = false, drv = false; double v = 5.0;
  bool env_send = true; int tick = 0; bool reset_next = false;
  Envelope e;
  Bench(const Params &p = Params()) : m(p) { e = nominal(); }
  static Envelope nominal() {
    Envelope e; e.state = 2; e.active = true; e.speed_cap = 13.89; e.brake_request = 0.0;
    e.steer_limit = 0.5; e.steer_rate_limit = 0.6; e.speed = 5.0; return e;
  }
  // avanza `sec` segundos; la envolvente se envia cada 2 ciclos (50 Hz) si env_send
  void run(double sec) {
    const int n = static_cast<int>(sec / dt + 0.5);
    for (int i = 0; i < n; ++i) {
      t += dt; ++tick;
      if (env_send && tick % 2 == 0) { e.counter = c++; m.onEnvelope(t, e); }
      Inputs in; in.adas_enable = en; in.autonomous = aut; in.v_valid = vv; in.v = v;
      in.driver_brake_valid = dbv; in.driver_braking = drv; in.reset_pulse = reset_next; reset_next = false;
      s = m.step(t, in);
    }
  }
  void sendOne(const Envelope &x) { m.onEnvelope(t, x); }
};

int main() {
  // 1. arranque y estado nominal
  { Bench b; b.run(0.3); CHECK(b.s.mode == MODE_NOMINAL); CHECK(b.s.brake_applied == 0.0); CHECK(!b.m.limpLatched()); }

  // 2. orden de arranque: el modelo habilitado ANTES que la envolvente no cae a LIMP dentro de la gracia
  { Bench b; b.env_send = false; b.run(5.0);
    CHECK(b.s.mode == MODE_STANDBY); CHECK(b.s.cause & C_AWAIT_ENVELOPE); CHECK(!b.m.limpLatched());
    b.env_send = true; b.run(0.3);
    CHECK(b.s.mode == MODE_NOMINAL); CHECK(!b.m.limpLatched()); }

  // 3. sin envolvente tras la gracia -> perdida de comunicacion
  { Params p; p.startup_grace = 2.0; Bench b(p); b.env_send = false; b.run(2.5);
    CHECK(b.s.mode == MODE_LIMP); CHECK(b.s.cause & C_COMM_LOSS); CHECK(b.s.cause & C_LIMP_LATCHED); }

  // 4. desactivacion EXPLICITA no es perdida de comunicacion
  { Bench b; b.run(0.3); b.en = false; b.run(0.5);
    CHECK(b.s.mode == MODE_DISABLED); CHECK(b.s.cause & C_ADAS_DISABLED); CHECK(!(b.s.cause & C_COMM_LOSS)); CHECK(!b.m.limpLatched());
    // aunque la envolvente deje de llegar mientras esta desactivado: sigue DISABLED, sin candado
    b.env_send = false; b.run(1.0); CHECK(b.s.mode == MODE_DISABLED); CHECK(!b.m.limpLatched()); }

  // 5. perdida de comunicacion -> LIMP con candado; el tope baja al piso y no sube
  { Bench b; b.v = 10.0; b.run(0.5); b.env_send = false; b.run(0.25);
    CHECK(b.s.mode == MODE_LIMP); CHECK(b.s.cause & C_COMM_LOSS);
    double prev = b.s.speed_cap_used; bool monotone = true;
    for (int i = 0; i < 1500; ++i) { b.run(0.01); if (b.s.speed_cap_used > prev + 1e-9) monotone = false; prev = b.s.speed_cap_used; }
    CHECK(monotone); CHECK(std::abs(b.s.speed_cap_used - 4.0) < 1e-9);
    b.env_send = true; b.run(3.0);                      // la envolvente vuelve, sin reinicio
    CHECK(b.s.mode == MODE_LIMP); CHECK(b.m.limpLatched()); }

  // 6. entrada a LIMP propio: la solicitud de freno arranca en ~0 (rampa gradual)
  { Bench b; b.v = 10.0; b.run(0.5); b.env_send = false; b.run(0.15);
    CHECK(b.s.mode == MODE_LIMP); CHECK(b.s.brake_applied > -0.05); }

  // 7. reinicio: se ignora sin condiciones sanas; con ellas, sale tras recover_hold
  { Bench b; b.v = 5.0; b.run(0.5); b.env_send = false; b.run(0.3);
    b.reset_next = true; b.run(0.01); CHECK(b.s.cause & C_RESET_IGNORED); CHECK(b.m.limpLatched());
    b.env_send = true; b.run(0.5); CHECK(b.m.limpLatched());            // sana pero sin reinicio
    b.reset_next = true; b.run(0.05); CHECK(b.s.cause & C_RECOVERING); CHECK(b.m.limpLatched());
    b.run(0.5); CHECK(b.m.limpLatched());                               // hold = 1 s
    b.run(0.7); CHECK(!b.m.limpLatched()); CHECK(b.s.mode == MODE_NOMINAL); }

  // 8. el reinicio se desarma si la envolvente vuelve a faltar durante el hold
  { Bench b; b.run(0.5); b.env_send = false; b.run(0.3); b.env_send = true; b.run(0.2);
    b.reset_next = true; b.run(0.3); CHECK(b.s.cause & C_RECOVERING);
    b.env_send = false; b.run(0.3); b.env_send = true; b.run(0.5);
    CHECK(b.m.limpLatched()); }

  // 9. contador con desbordamiento 65534 -> 65535 -> 0 -> 1
  { Bench b; b.c = 65530; b.run(0.4); CHECK(b.s.mode == MODE_NOMINAL);
    uint32_t anomalies_before = b.s.rx_anomaly;
    b.run(0.5);  // cruza 65535 -> 0
    CHECK(b.c < 100); CHECK(b.s.mode == MODE_NOMINAL); CHECK(b.s.rx_anomaly == anomalies_before); CHECK(!b.m.limpLatched()); }

  // 10. contador congelado (llegan mensajes, no avanzan) -> COUNTER_STALL, no COMM_LOSS
  { Bench b; b.run(0.5); b.env_send = false;
    for (int i = 0; i < 30; ++i) { b.m.onEnvelope(b.t, [&]{ Envelope e = b.e; e.counter = 777; return e; }()); b.run(0.02); }
    CHECK(b.s.mode == MODE_LIMP); CHECK(b.s.cause & C_COUNTER_STALL); CHECK(!(b.s.cause & C_COMM_LOSS)); CHECK(b.s.rx_repeat > 0); }

  // 11. salto hacia atras / reinicio del Guardian: se rechaza hasta resincronizar (3 avances)
  { Bench b; b.run(1.0); b.env_send = false;
    Envelope e = Bench::nominal(); e.counter = 5;                 // salto grande hacia atras
    CHECK(b.m.onEnvelope(b.t, e) == RX_ANOMALY);
    e.counter = 6; b.m.onEnvelope(b.t, e); e.counter = 7; b.m.onEnvelope(b.t, e);
    b.run(0.01); CHECK(b.s.rx_anomaly == 1); }

  // 12. valores no numericos o fuera de rango -> INVALID_VALUES -> LIMP
  { Bench b; b.run(0.5); b.env_send = false; double t0 = b.t; (void)t0;
    auto bad = [&](auto mut) { Bench q; q.run(0.5); q.env_send = false; Envelope e = Bench::nominal(); mut(e);
      for (int i = 0; i < 40; ++i) { e.counter = q.c++; q.m.onEnvelope(q.t, e); q.run(0.02); }
      return q.s; };
    Status s1 = bad([](Envelope &e){ e.speed_cap = NAN; });           CHECK(s1.mode == MODE_LIMP); CHECK(s1.cause & C_INVALID_VALUES); CHECK(s1.cause & C_LIMP_LATCHED);
    Status s2 = bad([](Envelope &e){ e.brake_request = 2.0; });       CHECK(s2.cause & C_INVALID_VALUES);
    Status s3 = bad([](Envelope &e){ e.brake_request = -50.0; });     CHECK(s3.cause & C_INVALID_VALUES);
    Status s4 = bad([](Envelope &e){ e.speed_cap = INFINITY; });      CHECK(s4.cause & C_INVALID_VALUES);
    Status s5 = bad([](Envelope &e){ e.state = 9; });                 CHECK(s5.cause & C_INVALID_VALUES);
    Status s6 = bad([](Envelope &e){ e.active = false; });            CHECK(s6.cause & C_INVALID_VALUES);   // NOMINAL con active=false
    Status s7 = bad([](Envelope &e){ e.steer_limit = -1.0; });        CHECK(s7.cause & C_INVALID_VALUES);
    Status s8 = bad([](Envelope &e){ e.steer_shaped = INFINITY; });   CHECK(s8.cause & C_INVALID_VALUES);
    // NaN en steer_shaped es "sin demanda": valido
    Bench ok; Envelope e = Bench::nominal(); e.steer_shaped = NAN; e.speed = NAN; ok.e = e; ok.run(0.5);
    CHECK(ok.s.mode == MODE_NOMINAL); CHECK(ok.s.rx_invalid == 0); }

  // 13. estados del Guardian: OFF e INIT no frenan y no son LIMP del modelo
  { Bench b; b.e.state = 0; b.e.active = false; b.e.brake_request = 0.0; b.run(0.5);
    CHECK(b.s.mode == MODE_STANDBY); CHECK(b.s.cause & C_GUARDIAN_OFF); CHECK(!b.m.limpLatched()); CHECK(b.s.brake_applied == 0.0);
    b.e.state = 1; b.run(0.3); CHECK(b.s.mode == MODE_STANDBY); CHECK(b.s.cause & C_GUARDIAN_INIT);
    b.e.state = 2; b.e.active = true; b.run(0.3); CHECK(b.s.mode == MODE_NOMINAL); }

  // 14. el Guardian reporta LIMP: se sigue su envolvente y se sale cuando vuelve a NOMINAL, sin candado propio
  { Bench b; b.v = 12.0; b.e.state = 3; b.e.active = true; b.e.speed_cap = 9.0; b.e.brake_request = -0.8; b.e.reason = 16; b.run(1.0);
    CHECK(b.s.mode == MODE_LIMP); CHECK(b.s.cause & C_GUARDIAN_LIMP); CHECK(!b.m.limpLatched());
    CHECK(std::abs(b.s.speed_cap_used - 9.0) < 1e-9); CHECK(std::abs(b.s.brake_applied + 0.8) < 1e-9);
    b.e = Bench::nominal(); b.run(2.0); CHECK(b.s.mode == MODE_NOMINAL); CHECK(b.s.brake_applied == 0.0); }

  // 15. limites propios del freno y rampas
  { Bench b; b.v = 12.0; b.e.brake_request = -5.0; b.run(0.1);
    CHECK(b.s.brake_target == -1.0); CHECK(b.s.brake_applied > -0.3);              // confia a los 0.06 s; 3 m/s3 * 0.04 s = 0.12
    b.run(1.0); CHECK(std::abs(b.s.brake_applied + 1.0) < 1e-9);                   // tope propio
    b.e.brake_request = 0.0; b.run(0.1);
    CHECK(b.s.brake_applied < -0.7);                                               // sale con rampa (2 m/s3): 0.2 en 0.1 s
    b.run(1.0); CHECK(b.s.brake_applied == 0.0); }

  // 16. prioridad del conductor: gana siempre; sin senal fresca se asume que no frena
  { Bench b; b.v = 12.0; b.e.brake_request = -0.8; b.run(1.0); CHECK(b.s.brake_applied < -0.7);
    b.dbv = true; b.drv = true; b.run(0.05); CHECK(b.s.driver_braking); CHECK(b.s.cause & C_DRIVER_BRAKE); CHECK(b.s.brake_target == 0.0);
    b.run(1.0); CHECK(b.s.brake_applied == 0.0);                                     // rampa de salida hasta 0
    b.drv = false; b.run(2.0); CHECK(!b.s.driver_braking); CHECK(b.s.brake_applied < -0.7);   // el limitador vuelve
    b.drv = true; b.dbv = false; b.run(0.1); CHECK(!b.s.driver_braking); CHECK(!b.s.driver_brake_valid); }   // senal caducada

  // 16b. detector de histeresis 12/4 bar
  { DriverBrakeDetector d; CHECK(!d.update(true, 3.0)); CHECK(d.update(true, 13.0)); CHECK(d.update(true, 8.0));
    CHECK(!d.update(true, 3.0)); CHECK(d.update(true, 20.0)); CHECK(!d.update(false, 20.0)); CHECK(!d.update(true, std::nan(""))); }

  // 17. el Guardian sin velocidad (reason bit 1): el modelo aplica su propia ley; sin velocidad propia, 0
  { Bench b; b.v = 13.5; b.e.reason = 1; b.e.brake_request = 0.0; b.run(2.0);
    CHECK(b.s.cause & C_GUARDIAN_SPEED_STALE); CHECK(b.s.brake_applied < -0.5);
    b.vv = false; b.run(1.5); CHECK(b.s.cause & C_MODEL_SPEED_INVALID); CHECK(b.s.brake_applied == 0.0); }

  // 18. velocidad del modelo no numerica -> invalida
  { Bench b; b.v = NAN; b.run(0.3); CHECK(!b.s.v_valid); b.v = -3.0; b.run(0.1); CHECK(!b.s.v_valid); b.v = 500.0; b.run(0.1); CHECK(!b.s.v_valid); }

  // 19. exclusion con autonomia y rehabilitacion
  { Bench b; b.run(0.3); b.aut = true; b.run(0.3); CHECK(b.s.mode == MODE_EXCLUDED); CHECK(b.s.cause & C_AUTONOMOUS); CHECK(b.s.brake_applied == 0.0);
    b.aut = false; b.run(0.3); CHECK(b.s.mode == MODE_NOMINAL); }

  // 20. DISABLED borra el candado (comportamiento sujeto a la pregunta Q3 del asesor)
  { Bench b; b.run(0.5); b.env_send = false; b.run(0.3); CHECK(b.m.limpLatched());
    b.en = false; b.run(0.1); CHECK(!b.m.limpLatched()); b.env_send = true; b.en = true; b.run(0.5);
    CHECK(b.s.mode == MODE_NOMINAL); }

  // 21. rehabilitar adas_enable con la envolvente aun caducada -> perdida de comunicacion, no gracia (ya hubo envolvente)
  { Bench b; b.run(0.5); b.en = false; b.env_send = false; b.run(1.0); b.en = true; b.run(0.3);
    CHECK(b.s.mode == MODE_STANDBY); CHECK(b.s.cause & C_AWAIT_ENVELOPE);          // gracia corta de rehabilitacion
    b.run(0.5); CHECK(b.s.mode == MODE_LIMP); CHECK(b.s.cause & C_COMM_LOSS); }

  // 21b. una perdida con el modelo ya habilitado NO tiene gracia, aunque sea poco despues de habilitar
  { Bench b; b.env_send = false; b.run(1.0); b.env_send = true; b.run(0.5); CHECK(b.s.mode == MODE_NOMINAL);
    b.env_send = false; b.run(0.25); CHECK(b.s.mode == MODE_LIMP); CHECK(b.s.cause & C_COMM_LOSS); }

  // 22. reloj: un salto grande de tiempo no rompe las rampas (dt acotado)
  { Bench b; b.v = 10.0; b.run(0.5); b.env_send = false; b.run(0.25);
    double cap0 = b.s.speed_cap_used; b.t += 5.0; Inputs in; in.adas_enable = true; in.v_valid = true; in.v = 10.0;
    Status s = b.m.step(b.t, in); CHECK(s.speed_cap_used >= cap0 - 0.2 - 1e-9); }

  if (fails == 0) { std::printf("TODO OK (%d comprobaciones, 0 fallos)\n", checks); return 0; }
  std::printf("%d FALLOS de %d\n", fails, checks); return 1;
}
