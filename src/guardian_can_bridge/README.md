# guardian_can_bridge

Puente ROS 2 -> CAN del Guardian en modo ADAS (autonomous = 0, conduccion manual). Publica dos tramas como
`can_msgs/Frame` en `/to_can_bus`, que debe tomar el driver CAN del PC (p. ej. `ros2_socketcan`). Solo traduce:
no decide nada del Guardian.

| Trama | ID (PROPUESTO) | Fuente ROS | Contenido |
|---|---|---|---|
| `pc_lat_limits` | 201, 8 bytes, 20 ms | `/guardian/steering_limits` | limites y zonas de direccion (asistencia lateral) |
| `pc_adas_brake` | 202, 4 bytes, 20 ms | `/guardian/envelope` | solo `brake_request` (m/s2 <= 0) + contador |

Son tramas **nuevas e independientes**: no usan `acc_stp` ni `/cmd/pc/*` ni la trama 0x0C8 (`sys_cmd_pc`), asi que no
hay dos escritores sobre el mismo tópico y no se toca la cadena actual (`vehicle_interface` -> `spdg_can_translator`).
`send_brake_frame` esta en **false** por defecto: se habilita a proposito cuando la Speedgoat este lista para recibirla.

## Dependencias
- `guardian_msgs` (del workspace del Guardian; debe ser la misma version del `SteeringLimits.msg`, copia en `docs/`)
- `can_msgs` (`sudo apt install ros-jazzy-can-msgs`) y un driver CAN que escuche `can_topic`

## Compilar y probar
    colcon build --packages-select guardian_can_bridge
    colcon test  --packages-select guardian_can_bridge      # la prueba del codec es C++ puro
    ros2 launch guardian_can_bridge guardian_can_bridge.launch.py

## Que hace con cada situacion
| Situacion | Trama de salida |
|---|---|
| Normal | contador COPIADO del mensaje ROS, limites y zonas en grados |
| Mensaje del Guardian vencido (`msg_timeout_s`) | `valid=0`, contador congelado, `lat_enable` se conserva (la Speedgoat lo trata como falla del Guardian) |
| Aun no llega ningun mensaje | todo en cero |
| Limites con NaN, desordenados o fuera de +-40.96 grados | `valid=0` y limites en 0 (no satura en silencio); log de error una vez |
| Velocidad bajo el minimo de la asistencia | `lat_enable=0` (ya viene asi del Guardian; el puente lo pasa) |
| Trama de freno, envolvente vencida (`brake_msg_timeout_s`) | `brake_valid=0`, contador congelado, `brake_enable` se conserva |
| Trama de freno, Guardian en OFF o INIT | `brake_enable=0`, `acc_req=0` |

Los angulos se truncan hacia el centro (0.02 grados/LSB): el limite codificado nunca queda mas lejos del centro que el real.

## Trama de freno `pc_adas_brake` (BO_ 202, little-endian)
| Bits | Senal | Nota |
|---|---|---|
| 0-7 | brake_counter | 8 bits bajos del contador de `/guardian/envelope`, COPIADO; si el Guardian muere se congela |
| 8 | brake_enable | Guardian activo (NOMINAL o LIMP). En OFF o INIT = 0: sin solicitud y sin falla |
| 9 | brake_valid | 0 = ignorar `acc_req` (vencido, NaN, positivo o fuera de rango). enable=1 y valid=0 = falla del Guardian |
| 16-31 | acc_req | int16 con signo, 0.01 m/s2, **<= 0** (misma escala y rango que `acc_stp`); 0 = sin solicitud |

Nunca se manda una aceleracion positiva: un valor > 0 o < -5 m/s2 (rango del DBC) se convierte en `valid=0`.

## Contrato de la trama lateral (ver `docs/PC_Speedgoat_lateral.dbc`, BO_ 201, little-endian)
| Bits | Senal | Nota |
|---|---|---|
| 0-7 | env_counter | +1 por mensaje del Guardian; si el Guardian muere se congela |
| 8 | env_lat_enable | Guardian habilitado Y velocidad dentro del rango de la asistencia |
| 9 | env_valid | 0 = ignorar limites |
| 16-27 / 28-39 | env_lim_left / env_lim_right | grados de rueda, + izquierda, 12 bit con signo, 0.02 |
| 40-51 / 52-63 | env_zone_left / env_zone_right | inicio de la zona de aproximacion; |zona| <= |limite| |

## Parametros (`config/guardian_can_bridge.yaml`)
`steering_limits_topic`, `can_topic`, `can_id` (201, PROPUESTO), `period_s` (0.02), `msg_timeout_s` (0.1, **[PENDIENTE]**),
`send_lateral_frame` (true), `send_brake_frame` (**false**), `envelope_topic`, `brake_can_id` (202, PROPUESTO), `brake_msg_timeout_s` (0.1, **[PENDIENTE]**).

## Pendiente de confirmar con la Speedgoat
IDs 201 y 202 libres · canal fisico por el que sale · `msg_timeout_s` compatible con el vencimiento de contador de la Speedgoat.

## Integrar en su traductor existente
`src/lateral_can_codec.hpp` y `src/brake_can_codec.hpp` no dependen de ROS: se puede copiar a `spdg_can_translator` y llamar `encode()` en lugar de usar este nodo.
