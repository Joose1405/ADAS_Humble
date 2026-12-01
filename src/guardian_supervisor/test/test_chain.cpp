// Prueba de la CADENA completa sin ROS:  entradas -> Guardian (guardian_core) -> envolvente (contador) -> modelo del Speedgoat.
//   g++ -std=c++17 -O2 -Wall -Wextra -I ../src test_chain.cpp -o test_chain && ./test_chain
#include <cstdio>
#include <cmath>
#include "guardian_core.hpp"
#include "speedgoat_adas_model.hpp"
using guardian3::State;
using guardian3::Guardian;
using GParams = guardian3::Params;
using sgmodel::Model;
using namespace sgmodel;   // MODE_*, C_*

static int fails = 0, checks = 0;
#define CHECK(c) do { ++checks; if (!(c)) { ++fails; std::printf("FALLA l.%d: %s\n", __LINE__, #c); } } while (0)

struct Chain {
  Guardian g; Model m; double t = 0.0; const double dt = 0.02; uint16_t ctr = 0;
  guardian3::Input gin; sgmodel::Inputs min; guardian3::Output go; sgmodel::Status ms;
  bool link_up = true;
  Chain(const GParams &gp = GParams()) : g(gp) {
    sgmodel::Params sp; sp.margin = gp.max_speed - gp.smoothing_start_speed; sp.max_speed = gp.max_speed;
    sp.speed_floor = gp.speed_floor; sp.limp_decel = gp.limp_decel; m.setParams(sp);
    gin.speed_valid = true; gin.v = 8.0; gin.steer_valid = true; gin.steer_demand = 0.0;
    min.adas_enable = true; min.v_valid = true; min.v = 8.0; min.driver_brake_valid = true;
  }
  void run(double sec) {
    const int n = static_cast<int>(sec / dt + 0.5);
    for (int i = 0; i < n; ++i) {
      t += dt;
      gin.reset_request = reset_once; min.reset_pulse = reset_once; reset_once = false;
      go = g.step(gin, dt);
      min.v_valid = gin.speed_valid; min.v = gin.v;     // mismo dato medido en ambos (el bag)
      if (link_up) {
        sgmodel::Envelope e; e.counter = ctr; e.state = static_cast<uint8_t>(go.state); e.active = go.active;
        e.reason = static_cast<uint16_t>(go.reason); e.speed = go.speed; e.speed_cap = go.speed_cap;
        e.brake_request = go.brake_request; e.steer_limit = go.steer_limit; e.steer_shaped = go.steer_shaped;
        e.steer_rate_limit = go.steer_rate_limit;
        m.onEnvelope(t, e);
      }
      ++ctr;                                             // el Guardian incrementa siempre, haya o no enlace
      ms = m.step(t, min);
    }
  }
  bool reset_once = false;
};

int main() {
  // 1. nominal
  { Chain c; c.run(2.0); CHECK(c.go.state == State::NOMINAL); CHECK(c.ms.mode == MODE_NOMINAL); CHECK(c.ms.brake_applied == 0.0); }

  // 2. sobre la zona de freno: el modelo aplica lo que pide el Guardian, acotado y con rampa
  { Chain c; c.gin.v = 13.6; c.run(0.1); CHECK(c.go.brake_request < 0.0); 
    c.run(2.0); CHECK(std::abs(c.ms.brake_applied - std::max(c.go.brake_request, -1.0)) < 1e-6); CHECK(c.ms.brake_applied < -0.3); }

  // 3. el Guardian pierde la velocidad: LIMP del Guardian; el modelo SIGUE su envolvente (sin candado propio) y recupera con reinicio
  { Chain c; c.gin.v = 10.0; c.min.v = 10.0; c.run(1.0); c.gin.speed_valid = false; c.run(0.1);
    CHECK(c.go.state == State::LIMP); CHECK(c.ms.mode == MODE_LIMP); CHECK(c.ms.cause & C_GUARDIAN_LIMP); CHECK(!c.m.limpLatched());
    CHECK(c.ms.cause & C_GUARDIAN_SPEED_STALE); CHECK(c.ms.cause & C_MODEL_SPEED_INVALID);   // el bag tampoco trae velocidad
    c.run(12.0); CHECK(std::abs(c.ms.speed_cap_used - 4.0) < 1e-6);
    c.gin.speed_valid = true; c.run(1.0); CHECK(c.go.state == State::LIMP);                  // no sale solo
    c.reset_once = true; c.run(1.5); CHECK(c.go.state == State::NOMINAL); CHECK(c.ms.mode == MODE_NOMINAL); }

  // 4. enlace caido (el Guardian sigue vivo, la envolvente no llega): candado propio del modelo
  { Chain c; c.gin.v = 10.0; c.run(1.0); c.link_up = false; c.run(0.3);
    CHECK(c.go.state == State::NOMINAL); CHECK(c.ms.mode == MODE_LIMP); CHECK(c.ms.cause & C_COMM_LOSS); CHECK(c.m.limpLatched());
    c.link_up = true; c.run(2.0); CHECK(c.m.limpLatched());                                   // vuelve el enlace, sigue limitado
    c.reset_once = true; c.run(1.5); CHECK(!c.m.limpLatched()); CHECK(c.ms.mode == MODE_NOMINAL); }

  // 5. orden de arranque: el modelo y el Guardian arrancan, la velocidad llega tarde
  { GParams gp; gp.init_timeout = 2.0;                       // valor del YAML del coche
    Chain c(gp); c.gin.speed_valid = false; c.min.v_valid = false; c.run(1.5);
    CHECK(c.go.state == State::INIT); CHECK(c.ms.mode == MODE_STANDBY); CHECK(c.ms.cause & C_GUARDIAN_INIT);
    c.gin.speed_valid = true; c.min.v_valid = true; c.run(0.5); CHECK(c.go.state == State::NOMINAL); CHECK(c.ms.mode == MODE_NOMINAL); }
  { GParams gp; gp.init_timeout = 2.0;                       // el bag tarda mas que init_timeout: el Guardian se atrapa en LIMP
    Chain c(gp); c.gin.speed_valid = false; c.run(3.0);
    c.gin.speed_valid = true; c.run(2.0);
    CHECK(c.go.state == State::LIMP);                       // este es el atrapamiento que el launch evita con init_timeout_s=30
    CHECK(c.ms.mode == MODE_LIMP); }
  { GParams gp; gp.init_timeout = 30.0;                      // como lo lanza replay_open_loop.launch.py
    Chain c(gp); c.gin.speed_valid = false; c.run(3.0);
    c.gin.speed_valid = true; c.run(1.0); CHECK(c.go.state == State::NOMINAL); CHECK(c.ms.mode == MODE_NOMINAL); }

  // 6. Guardian desactivado explicitamente (enabled=false): STANDBY, ni LIMP ni freno
  { Chain c; c.run(1.0); c.gin.enabled = false; c.run(0.5);
    CHECK(c.go.state == State::OFF); CHECK(c.ms.mode == MODE_STANDBY); CHECK(c.ms.cause & C_GUARDIAN_OFF); CHECK(!c.m.limpLatched()); CHECK(c.ms.brake_applied == 0.0);
    c.gin.enabled = true; c.run(1.0); CHECK(c.ms.mode == MODE_NOMINAL); }

  // 7. bandera del supervisor apagada: DISABLED aunque el Guardian siga activo
  { Chain c; c.gin.v = 13.6; c.run(2.0); CHECK(c.ms.brake_applied < -0.3);
    c.min.adas_enable = false; c.run(1.5); CHECK(c.ms.mode == MODE_DISABLED); CHECK(c.ms.brake_applied == 0.0); CHECK(c.go.brake_request < 0.0); }

  // 8. el contador del Guardian (uint16) da la vuelta durante una corrida larga
  { Chain c; c.ctr = 65500; c.run(2.0); CHECK(c.ctr < 100); CHECK(c.ms.mode == MODE_NOMINAL); CHECK(c.ms.rx_anomaly == 0); CHECK(!c.m.limpLatched()); }

  // 9. el freno del conductor gana sobre el limitador
  { Chain c; c.gin.v = 13.6; c.run(2.0); c.min.driver_braking = true; c.run(1.0);
    CHECK(c.ms.brake_applied == 0.0); CHECK(c.go.brake_request < 0.0); CHECK(c.ms.cause & C_DRIVER_BRAKE); }

  // 10. autonomia en el bag: el modelo descarta la envolvente
  { Chain c; c.run(1.0); c.min.autonomous = true; c.run(0.5); CHECK(c.ms.mode == MODE_EXCLUDED); CHECK(c.ms.brake_applied == 0.0); }

  if (fails == 0) { std::printf("TODO OK (%d comprobaciones, 0 fallos)\n", checks); return 0; }
  std::printf("%d FALLOS de %d\n", fails, checks); return 1;
}
