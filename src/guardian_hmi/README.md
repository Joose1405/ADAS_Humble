# guardian_hmi

HMI web para **ver y operar** el Guardian v3 (`guardian_supervisor_v3_node`) desde el navegador.

## Qué muestra

- **Velocímetro** con el letrero de límite de velocidad: muestra lo que publica `guardian_isa_bridge` en
  `/zone/speed_limit` (el límite de Guardian ISA que le llega al Guardian) y se mueve sobre el arco hasta ese
  valor cada vez que cambia. Si el bridge no corre, publica `valid=false` o el dato tiene más de 0.5 s, el
  letrero muestra el tope efectivo del Guardian. La franja ámbar marca dónde empieza el freno (90 % del tope
  efectivo) y la roja, lo que queda por encima del tope: el Guardian frena en su tope aunque el ISA marque más.
  El dato *Límite ISA* sigue mostrando `/guardian_isa/speed_limit_kmh` tal cual.
- **Petición de freno** (`brake_request`) en barra.
- **Abanico de dirección**: ángulo de rueda permitido a la izquierda y a la derecha, zona de aproximación
  (80 %), dirección ya suavizada y la llanta girando. Muestra si la asistencia lateral está habilitada y si los
  límites son válidos.
- **Volante** que gira con el ángulo medido, aunque el Guardian esté detenido. Lee `/vehicle/steering_report`
  (ángulo de rueda) y lo pasa a grados de volante con `relacion_direccion` (15 por defecto: 7.8 rad de
  volante / 0.52 de rueda; mídela en el carro). El arco de arriba son los límites del Guardian en grados de
  volante: verde permitido, ámbar zona de aproximación, rojo fuera de límite. La marca azul es lo que la
  Speedgoat dice que está siguiendo (`commanded_angle`). Cuando el volante llega al límite con la asistencia
  lateral habilitada, el aviso se pone rojo (*El Guardian está limitando el volante*) y queda en Alertas.
  También muestra `/spdg/steering_angle` del puente CAN si está publicado (el tipo, Float64 o Float32, se
  detecta al aparecer; `escala_volante_can` lo convierte a grados de volante). Si no hay reporte de
  dirección, el volante usa ese valor.
- **Cambiar de volante**: el botón *Volante* que está abajo del volante pasa al siguiente (*Clásico*, *Taycan*
  y las imágenes que agregues). Cambia solo el dibujo; los límites, la aguja, los avisos y la gráfica son los mismos con cualquiera. Cada
  navegador recuerda el que elegiste. Para el default de todos: `estilo_volante:=taycan` (o `clasico`).
  Para **agregar un volante** pon una imagen cuadrada, centrada, derecha y con fondo transparente en
  `web/volantes/` y recompila, o en tu propia carpeta y lanza con `carpeta_volantes:=/ruta`; ver
  `web/volantes/LEEME.md`. El volante Taycan lleva el logo de `web/volantes/centro.png` en el centro y
  los grados abajo; para cambiar el logo, reemplaza ese archivo.
- **Historia** de 30 s, 1 min o 3 min: velocidad, tope, zona, ISA y freno, con bandas de estado. Al pasar el
  cursor ves los valores de ese instante. La tecla P pausa.
- **Alertas** de `/guardian/alert` y los mandos que diste, **causas activas** (máscara `reason`) y
  **salud de tópicos** (Hz y edad).
- **Latido**: si el `counter` de la envolvente deja de subir, la HMI lo marca como *Envolvente congelada*.

## Mandos

| Botón | Qué hace |
|---|---|
| Iniciar / Detener Guardian | Lanza o apaga `ros2 launch guardian_supervisor guardian_v3.launch.py` como proceso hijo, con la fuente de velocidad (`can` por defecto o `bsm`), la de dirección (`steering_report`/`yaw_rate`) y el CSV que elijas |
| Límites activos | Publica `/guardian/enable` (latched). El YAML arranca con `enabled: false`, así que este es el paso para que limite |
| Reiniciar modo limitado | Publica `/guardian/reset` = true. Solo se habilita en LIMP |
| Falla de prueba | Publica `/guardian/external_fault` = true (se repite cada 0.5 s) o false. Lleva el Guardian a LIMP |
| Consola del nodo | Salida del proceso que arrancó la HMI |

Desactivar los límites, detener el nodo e inyectar la falla piden confirmación. Si ya hay un Guardian
corriendo fuera de la HMI, se ve su envolvente pero el botón Iniciar queda bloqueado para no tener dos nodos.

## Instalación y uso

Copia la carpeta a `src/guardian_hmi` del workspace de ADAS_Humble y compila:

```bash
colcon build --packages-select guardian_msgs guardian_supervisor guardian_isa_bridge guardian_hmi
source install/setup.bash
ros2 launch guardian_hmi guardian_hmi.launch.py                 # HMI + guardian_isa_bridge; imprime el link http://localhost:8095/
ros2 launch guardian_hmi guardian_hmi.launch.py arrancar_guardian:=true speed_source:=bsm steer_source:=yaw_rate
```

Argumentos del launch: `puerto` (8095), `host` (127.0.0.1), `permitir_mandos` (true), `arrancar_guardian`
(false), `speed_source` (can), `steer_source`, `log_csv` (/tmp/guardian_log.csv), `use_sim_time`,
`estilo_volante` (clasico), `carpeta_volantes` (paquete), `lanzar_bridge_isa` (true).
El launch no abre ningún navegador: imprime el link y tú lo abres.

El launch también levanta **`guardian_isa_bridge`**, que convierte `/guardian_isa/speed_limit_kmh` en
`/zone/speed_limit`: es lo que le baja el tope al Guardian y lo que mueve el letrero del velocímetro. Corre
mientras corra la HMI, aunque el Guardian esté detenido. Si ya lo lanzas aparte, usa `lanzar_bridge_isa:=false`
para no tener dos publicando.

- Abre `http://localhost:8095/` en el host (contenedor con `--network host`) o, desde otra compu, haz un
  tunel: `ssh -L 8095:localhost:8095 usuario@maquina` y abre `http://localhost:8095/` en tu navegador.
- `host:=0.0.0.0` la expone a la red **con los mandos**. Úsalo solo en una red de prueba o lanza con
  `permitir_mandos:=false`.

## Demostración sin ROS

Abre `web/index.html` directo en el navegador (o agrega `?demo` a la URL) y tendrás un Guardian simulado
con la misma forma de datos: arranque, límites de zona 30/20 km/h, frenado, curvas, LIMP y reinicio.

## Requisitos

Python 3 de la stdlib, `rclpy` y los mensajes `guardian_msgs`, `std_msgs` y `diagnostic_msgs`. La página no
usa librerías externas. Las fuentes Barlow se cargan de Google Fonts si hay internet; si no, usa
Bahnschrift o la sans del sistema.
