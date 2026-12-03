# guardian_isa_bridge

Conecta **Guardian ISA** con el **límite de zona del Guardian v3**.

```text
/guardian_isa/speed_limit_kmh   std_msgs/Float32 (km/h, ~1 Hz, NaN = sin dato)
        │   km/h → m/s · NaN/inválido → valid=false · republica a 10 Hz mientras el dato esté fresco
        ▼
/zone/speed_limit               guardian_msgs/ZoneSpeedLimit  → guardian_supervisor_v3_node
```

Con dato válido, este límite **manda el tope** del Guardian v3: si sube, el tope sube al instante; si baja, el tope
baja en rampa (`zone_decel_mps2`). `max_longitudinal_speed_mps` solo se usa cuando no hay dato (respaldo).
El Guardian lo lee con `zone_limit_enabled: true` en `guardian_v3.yaml`.

## Reglas

| Entrada de ISA | Lo que publica el puente |
|---|---|
| Nada todavía | `valid: false`, `limit_mps: 0`, `zone_id: 0` |
| Valor finito, > 0 y ≤ `max_kmh_valido` | `valid: true`, `limit_mps = km/h / 3.6` |
| `NaN`, `inf`, 0, negativo o > `max_kmh_valido` | `valid: false` **de inmediato** |
| Sin mensajes durante más de `timeout_entrada_s` | `valid: false` (el puente no inventa datos) |

`zone_id` sube cada vez que aparece un límite válido nuevo (cambio de valor o regreso tras un periodo inválido).
La retención del último valor (`zone_hold_s`) y el respaldo los aplica el **Guardian**, no el puente.

## Uso

```bash
colcon build --packages-select guardian_isa_bridge --symlink-install
source install/setup.zsh
ros2 launch guardian_isa_bridge isa_zone_bridge.launch.py
```

Parámetros: `topico_entrada`, `topico_salida`, `tasa_hz` (10), `timeout_entrada_s` (3.0), `max_kmh_valido` (200).

## Pruebas

```bash
python3 -m pytest src/guardian_isa_bridge/test/test_logica.py      # lógica, sin ROS
colcon test --packages-select guardian_isa_bridge --event-handlers console_direct+
colcon test-result --verbose
```

`test_nodo_ros.py` levanta el nodo de verdad en `ROS_DOMAIN_ID=78` (aislado del coche); se salta si no hay ROS.
