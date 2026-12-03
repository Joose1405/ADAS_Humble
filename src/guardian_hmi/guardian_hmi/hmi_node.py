#!/usr/bin/env python3
"""HMI web del Guardian v3: ver y operar el modelo desde el navegador.

Muestra velocidad, tope, freno, limites de direccion, zona, limite ISA, alertas y salud de topicos.
Mandos (permitir_mandos, true por defecto; el servidor escucha solo en 127.0.0.1 salvo que cambies host):
  - Iniciar / detener el nodo Guardian v3 (lanza `ros2 launch guardian_supervisor guardian_v3.launch.py`
    como proceso hijo, con speed_source, steer_source y log_csv elegidos en la pagina)
  - Activar / desactivar el Guardian           -> /guardian/enable (Bool, transient_local)
  - Reiniciar el modo limitado                  -> /guardian/reset (Bool true)
  - Falla externa de prueba (activar / quitar)  -> /guardian/external_fault (Bool)
  - Consola con la salida del proceso

Suscribe:
  /guardian/envelope            guardian_msgs/GuardianEnvelope  (50 Hz)
  /guardian/steering_limits     guardian_msgs/SteeringLimits    (50 Hz)
  /guardian/alert               std_msgs/String                 (<= 1 Hz)
  /zone/speed_limit             guardian_msgs/ZoneSpeedLimit    (10 Hz, opcional)
  /guardian_isa/speed_limit_kmh std_msgs/Float32 (1 Hz, opcional; NaN = sin dato)
  /guardian/enable              std_msgs/Bool (transient_local)
  /diagnostics                  diagnostic_msgs/DiagnosticArray (filtrado por diagnostics_name)
  /vehicle/steering_report      av_msgs/SteeringReport (angulo de RUEDA en rad; el volante = rueda * relacion_direccion)
  /spdg/steering_angle          std_msgs Float64/Float32 (opcional, del puente CAN; el tipo se detecta en vivo)

Sirve (http.server de la stdlib; la pagina no usa librerias externas):
  /              pagina HTML
  /eventos       Server-Sent Events con el estado agregado a tasa_hmi_hz (20 Hz)
  /estado.json   el mismo estado, una vez
  /volantes.json volantes en imagen de carpeta_volantes: {"volantes": [{"id", "nombre", "url"}], "centro": url | null}
                 (centro.<ext> es el logo opcional del centro del volante Taycan, no un volante)
  /volantes/<archivo>  la imagen (.png .svg .webp .jpg)
  /mando (POST)  {"accion": "iniciar", "speed_source": "can|bsm", "steer_source": "steering_report|yaw_rate",
                  "log_csv": "/tmp/guardian_log.csv" | ""}
                 {"accion": "detener"} | {"accion": "enable", "valor": bool} | {"accion": "reset"}
                 {"accion": "falla", "valor": bool}

Parametros: puerto (8095), host (127.0.0.1), tasa_hmi_hz (20), permitir_mandos (true),
  arrancar_guardian (false: inicia el Guardian al abrir la HMI), speed_source (can), steer_source
  (steering_report), log_csv (/tmp/guardian_log.csv), paquete_guardian (guardian_supervisor),
  launch_guardian (guardian_v3.launch.py), topico_isa, topico_zona, topico_limites_lat,
  diagnostics_name (control/guardian), freno_max_mps2 (1.0), giro_max_rad (0.52),
  topico_direccion (/vehicle/steering_report), relacion_direccion (15.0 = 7.8 rad de volante / 0.52 de rueda),
  topico_volante_can (/spdg/steering_angle; vacio = no leerlo), escala_volante_can (1.0: el valor por esto da
  grados de volante), estilo_volante (clasico | taycan | img:<archivo>; el de cada navegador manda si ya
  eligio uno), carpeta_volantes ("paquete" = web/volantes instalado; o una ruta con tus imagenes).
"""
import collections
import json
import math
import os
import signal
import subprocess
import threading
import time
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

import rclpy
from rclpy.executors import ExternalShutdownException
from rclpy.node import Node
from rclpy.qos import DurabilityPolicy, QoSProfile, ReliabilityPolicy, qos_profile_sensor_data
from diagnostic_msgs.msg import DiagnosticArray
from std_msgs.msg import Bool, Float32, Float64, String
from guardian_msgs.msg import GuardianEnvelope, SteeringLimits, ZoneSpeedLimit

try:
    from av_msgs.msg import SteeringReport
except ImportError:   # sin av_msgs la HMI sigue; el volante usa solo el tópico CAN
    SteeringReport = None

TIPOS_VOLANTE_CAN = {'std_msgs/msg/Float64': Float64, 'std_msgs/msg/Float32': Float32}

FUENTES_VELOCIDAD = ('can', 'bsm')
FUENTES_DIRECCION = ('steering_report', 'yaw_rate')


def _pagina():
    """index.html instalado en share/guardian_hmi/web; si no, junto al codigo fuente."""
    try:
        from ament_index_python.packages import get_package_share_directory
        p = Path(get_package_share_directory('guardian_hmi')) / 'web' / 'index.html'
        if p.exists():
            return p
    except Exception:
        pass
    return Path(__file__).resolve().parent.parent / 'web' / 'index.html'   # arbol fuente: guardian_hmi/web


TIPOS_IMAGEN = {'.png': 'image/png', '.svg': 'image/svg+xml', '.webp': 'image/webp', '.jpg': 'image/jpeg',
                '.jpeg': 'image/jpeg'}


def listar_volantes(carpeta):
    """Imagenes de volante en la carpeta: {archivo: Path}. Solo archivos con extension de imagen."""
    try:
        return {p.name: p for p in sorted(Path(carpeta).iterdir())
                if p.is_file() and p.suffix.lower() in TIPOS_IMAGEN and not p.name.startswith('.')
                and p.stem.lower() != 'centro'}
    except OSError:
        return {}


def buscar_centro(carpeta):
    """Logo opcional del centro del volante: centro.png / .svg / .webp / .jpg en la carpeta."""
    for ext in TIPOS_IMAGEN:
        p = Path(carpeta) / ('centro' + ext)
        if p.is_file():
            return p
    return None


def _nombre_volante(archivo):
    return Path(archivo).stem.replace('_', ' ').replace('-', ' ').strip().capitalize() or archivo


def _num(x):
    """float JSON-seguro: NaN/inf -> None (JSON.parse no acepta NaN)."""
    try:
        x = float(x)
    except (TypeError, ValueError):
        return None
    return x if math.isfinite(x) else None


class Frecuencia:
    """Hz y edad de un topico, a partir de la hora de llegada (reloj de pared)."""

    def __init__(self, esperado_hz):
        self.esperado_hz = esperado_hz
        self.llegadas = collections.deque(maxlen=60)
        self.n = 0

    def marca(self):
        self.llegadas.append(time.monotonic())
        self.n += 1

    def resumen(self, nombre):
        ahora = time.monotonic()
        edad = (ahora - self.llegadas[-1]) if self.llegadas else None
        hz = 0.0
        if len(self.llegadas) >= 2 and edad is not None and edad < 2.0:
            span = self.llegadas[-1] - self.llegadas[0]
            hz = (len(self.llegadas) - 1) / span if span > 0 else 0.0
        return {'nombre': nombre, 'hz': round(hz, 1), 'edad': _num(edad), 'esperado_hz': self.esperado_hz, 'n': self.n}


class ProcesoGuardian:
    """El nodo Guardian v3 como proceso hijo (ros2 launch), con su salida en un bufer."""

    def __init__(self, paquete, launch, al_salir=None):
        self.paquete, self.launch = paquete, launch
        self.lock = threading.Lock()
        self.proc = None
        self.inicio = None
        self.config = None
        self.codigo_salida = None
        self.lineas = collections.deque(maxlen=200)
        self.linea_id = 0
        self.al_salir = al_salir

    def _anota(self, texto):
        with self.lock:
            self.linea_id += 1
            self.lineas.append({'id': self.linea_id, 't': time.time(), 'texto': texto.rstrip()})

    def vivo(self):
        return self.proc is not None and self.proc.poll() is None

    def iniciar(self, speed_source, steer_source, log_csv):
        if self.vivo():
            return False, 'El Guardian ya esta corriendo'
        cmd = ['ros2', 'launch', self.paquete, self.launch,
               f'speed_source:={speed_source}', f'steer_source:={steer_source}', f'log_csv:={log_csv}']
        self._anota('$ ' + ' '.join(cmd))
        try:
            self.proc = subprocess.Popen(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                                         bufsize=1, start_new_session=True, env=dict(os.environ, PYTHONUNBUFFERED='1'))
        except OSError as e:
            self._anota(f'No pude iniciar: {e}')
            self.proc = None
            return False, f'No pude iniciar ros2 launch: {e}'
        self.inicio = time.time()
        self.codigo_salida = None
        self.config = {'speed_source': speed_source, 'steer_source': steer_source, 'log_csv': log_csv}
        threading.Thread(target=self._leer, args=(self.proc,), daemon=True).start()
        return True, 'Guardian iniciado'

    def _leer(self, proc):
        for linea in proc.stdout:
            self._anota(linea)
        proc.wait()
        self.codigo_salida = proc.returncode
        self._anota(f'Proceso terminado (codigo {proc.returncode})')
        if self.al_salir:
            self.al_salir()

    def detener(self, espera_s=6.0):
        if not self.vivo():
            return False, 'El Guardian no esta corriendo desde la HMI'
        proc = self.proc
        for sig in (signal.SIGINT, signal.SIGTERM, getattr(signal, 'SIGKILL', signal.SIGTERM)):
            try:
                if hasattr(os, 'killpg'):
                    os.killpg(os.getpgid(proc.pid), sig)
                else:
                    proc.send_signal(sig)
            except (ProcessLookupError, PermissionError, OSError):
                break
            try:
                proc.wait(timeout=espera_s)
                break
            except subprocess.TimeoutExpired:
                self._anota(f'Sigue vivo tras {sig!r}; escalando')
        return True, 'Guardian detenido'

    def foto(self):
        with self.lock:
            lineas = list(self.lineas)
        return {'vivo': self.vivo(), 'pid': self.proc.pid if self.vivo() else None,
                'inicio': self.inicio if self.vivo() else None, 'config': self.config,
                'codigo_salida': self.codigo_salida, 'consola': lineas}


class EstadoHMI:
    """Lo escribe el hilo de rclpy y lo leen los hilos HTTP."""

    def __init__(self, params, proceso=None):
        self.lock = threading.Lock()
        self.params = params
        self.proceso = proceso
        self.env = None
        self.lat = None
        self.zona = None
        self.t_zona = None
        self.isa_kmh = None
        self.enabled = None
        self.falla_externa = False
        self.diag = None
        self.alertas = collections.deque(maxlen=40)
        self.alerta_id = 0
        self.direccion = None        # {'angle', 'commanded', 'valid'} rad de rueda
        self.t_direccion = None
        self.volante_can = None      # grados de volante (escala aplicada)
        self.t_volante_can = None
        self.tipo_volante_can = None
        self.topicos = collections.OrderedDict()

    def topico(self, nombre, esperado_hz):
        self.topicos[nombre] = Frecuencia(esperado_hz)

    def foto(self):
        with self.lock:
            f = {
                't': time.time(),
                'params': self.params,
                'env': self.env,
                'lat': self.lat,
                'isa_kmh': self.isa_kmh,
                'enabled': self.enabled,
                'falla_externa': self.falla_externa,
                'diag': self.diag,
                'alertas': list(self.alertas),
                'topicos': [fr.resumen(n) for n, fr in self.topicos.items()],
            }
            ahora = time.monotonic()
            f['zona'] = dict(self.zona, edad=ahora - self.t_zona) if self.zona else None
            f['direccion'] = dict(self.direccion, edad=ahora - self.t_direccion) if self.direccion else None
            f['volante_can'] = ({'grados': self.volante_can, 'edad': ahora - self.t_volante_can,
                                 'tipo': self.tipo_volante_can} if self.t_volante_can is not None else None)
        f['proceso'] = self.proceso.foto() if self.proceso else None
        return f


class GuardianHMI(Node):
    def __init__(self):
        super().__init__('guardian_hmi')
        dp = self.declare_parameter
        self.puerto = int(dp('puerto', 8095).value)
        self.host = dp('host', '127.0.0.1').value
        self.tasa = max(2.0, float(dp('tasa_hmi_hz', 20.0).value))
        self.permitir_mandos = bool(dp('permitir_mandos', True).value)
        arrancar = bool(dp('arrancar_guardian', False).value)
        self.defaults = {
            'speed_source': dp('speed_source', 'can').value,
            'steer_source': dp('steer_source', 'steering_report').value,
            'log_csv': dp('log_csv', '/tmp/guardian_log.csv').value,
        }
        paquete = dp('paquete_guardian', 'guardian_supervisor').value
        launch = dp('launch_guardian', 'guardian_v3.launch.py').value
        t_isa = dp('topico_isa', '/guardian_isa/speed_limit_kmh').value
        t_zona = dp('topico_zona', '/zone/speed_limit').value
        t_lat = dp('topico_limites_lat', '/guardian/steering_limits').value
        self.diag_name = dp('diagnostics_name', 'control/guardian').value
        t_dir = dp('topico_direccion', '/vehicle/steering_report').value
        relacion = float(dp('relacion_direccion', 15.0).value)
        self._t_can = dp('topico_volante_can', '/spdg/steering_angle').value
        self._escala_can = float(dp('escala_volante_can', 1.0).value)
        estilo_volante = dp('estilo_volante', 'clasico').value or 'clasico'
        carpeta = dp('carpeta_volantes', 'paquete').value or 'paquete'
        self.carpeta_volantes = _pagina().parent / 'volantes' if carpeta == 'paquete' else Path(carpeta).expanduser()

        self.proceso = ProcesoGuardian(paquete, launch, al_salir=self._guardian_termino)
        params = {
            'freno_max_mps2': float(dp('freno_max_mps2', 1.0).value),
            'giro_max_rad': float(dp('giro_max_rad', 0.52).value),
            'mandos': self.permitir_mandos,
            'defaults': self.defaults,
            'fuentes_velocidad': FUENTES_VELOCIDAD,
            'fuentes_direccion': FUENTES_DIRECCION,
            'relacion_direccion': relacion,
            'topico_direccion': t_dir,
            'topico_volante_can': self._t_can,
            'estilo_volante': estilo_volante,
        }
        self.estado = EstadoHMI(params, self.proceso)
        e = self.estado
        self._t_env, self._t_lat, self._t_zona, self._t_isa = '/guardian/envelope', t_lat, t_zona, t_isa
        e.topico(self._t_env, 50)
        e.topico(t_lat, 50)
        e.topico(t_zona, 10)
        e.topico(t_isa, 1)
        e.topico('/guardian/alert', 0)
        e.topico('/diagnostics', 10)
        self._t_dir = t_dir
        if SteeringReport is not None:
            e.topico(t_dir, 50)
        if self._t_can:
            e.topico(self._t_can, 50)

        latched = QoSProfile(depth=1, reliability=ReliabilityPolicy.RELIABLE,
                             durability=DurabilityPolicy.TRANSIENT_LOCAL)
        self.create_subscription(GuardianEnvelope, self._t_env, self._env, 10)
        self.create_subscription(SteeringLimits, t_lat, self._lat, qos_profile_sensor_data)
        self.create_subscription(ZoneSpeedLimit, t_zona, self._zona, qos_profile_sensor_data)
        self.create_subscription(Float32, t_isa, self._isa, 10)
        self.create_subscription(String, '/guardian/alert', self._alerta, 10)
        self.create_subscription(Bool, '/guardian/enable', self._enable, latched)
        self.create_subscription(DiagnosticArray, '/diagnostics', self._diag, 10)
        if SteeringReport is not None:
            self.create_subscription(SteeringReport, t_dir, self._direccion, qos_profile_sensor_data)
        else:
            self.get_logger().warn(f'av_msgs no esta disponible: no leo {t_dir}; el volante usara {self._t_can}')
        # el tipo del topico CAN no se conoce de antemano: se busca hasta que aparezca un publicador
        self._timer_can = self.create_timer(1.0, self._buscar_volante_can) if self._t_can else None

        self.pub_enable = self.pub_reset = self.pub_falla = None
        if self.permitir_mandos:
            self.pub_enable = self.create_publisher(Bool, '/guardian/enable', latched)
            self.pub_reset = self.create_publisher(Bool, '/guardian/reset', 10)
            self.pub_falla = self.create_publisher(Bool, '/guardian/external_fault', 10)
            # la falla externa se publica periodicamente mientras este activa (el Guardian guarda el ultimo valor)
            self.create_timer(0.5, self._repite_falla)

        self.get_logger().info(
            f'HMI del Guardian en http://{self.host}:{self.puerto}/  (mandos {"activos" if self.permitir_mandos else "desactivados"})')
        if arrancar and self.permitir_mandos:
            ok, msg = self.proceso.iniciar(**self.defaults)
            self.get_logger().info(f'arrancar_guardian: {msg}')

    # ---------------- callbacks ----------------
    def _env(self, m):
        with self.estado.lock:
            self.estado.env = {
                'counter': int(m.counter), 'state': int(m.state), 'active': bool(m.active),
                'reason': int(m.reason), 'speed': _num(m.speed), 'speed_cap': _num(m.speed_cap),
                'brake_request': _num(m.brake_request), 'steer_limit': _num(m.steer_limit),
                'steer_shaped': _num(m.steer_shaped), 'steer_rate_limit': _num(m.steer_rate_limit),
                'speed_limit_active': bool(m.speed_limit_active),
                'lateral_limit_active': bool(m.lateral_limit_active),
            }
            self.estado.topicos[self._t_env].marca()

    def _lat(self, m):
        with self.estado.lock:
            self.estado.lat = {
                'counter': int(m.counter), 'lat_enable': bool(m.lat_enable), 'valid': bool(m.valid),
                'limit_left': _num(m.limit_left_rad), 'limit_right': _num(m.limit_right_rad),
                'zone_left': _num(m.zone_left_rad), 'zone_right': _num(m.zone_right_rad),
                'speed_used': _num(m.speed_used_mps),
            }
            self.estado.topicos[self._t_lat].marca()

    def _zona(self, m):
        with self.estado.lock:
            self.estado.zona = {'zone_id': int(m.zone_id), 'limit_mps': _num(m.limit_mps), 'valid': bool(m.valid)}
            self.estado.t_zona = time.monotonic()
            self.estado.topicos[self._t_zona].marca()

    def _isa(self, m):
        with self.estado.lock:
            self.estado.isa_kmh = _num(m.data)
            self.estado.topicos[self._t_isa].marca()

    def _alerta(self, m):
        with self.estado.lock:
            self.estado.alerta_id += 1
            self.estado.alertas.append({'id': self.estado.alerta_id, 't': time.time(), 'texto': m.data})
            self.estado.topicos['/guardian/alert'].marca()

    def _direccion(self, m):
        with self.estado.lock:
            self.estado.direccion = {'angle': _num(m.angle), 'commanded': _num(m.commanded_angle), 'valid': bool(m.valid)}
            self.estado.t_direccion = time.monotonic()
            self.estado.topicos[self._t_dir].marca()

    def _buscar_volante_can(self):
        for nombre, tipos in self.get_topic_names_and_types():
            if nombre != self._t_can:
                continue
            tipo = next((t for t in tipos if t in TIPOS_VOLANTE_CAN), None)
            if tipo is None:
                self.get_logger().warn(f'{self._t_can} es {tipos}; el volante solo lee Float64/Float32 ahi', once=True)
                return
            self.create_subscription(TIPOS_VOLANTE_CAN[tipo], self._t_can, self._volante_can, qos_profile_sensor_data)
            with self.estado.lock:
                self.estado.tipo_volante_can = tipo
            self.get_logger().info(f'Volante CAN: suscrito a {self._t_can} ({tipo})')
            self._timer_can.cancel()
            return

    def _volante_can(self, m):
        with self.estado.lock:
            self.estado.volante_can = _num(m.data * self._escala_can)
            self.estado.t_volante_can = time.monotonic()
            self.estado.topicos[self._t_can].marca()

    def _enable(self, m):
        with self.estado.lock:
            self.estado.enabled = bool(m.data)

    def _diag(self, m):
        for s in m.status:
            if s.name == self.diag_name:
                nivel = s.level[0] if isinstance(s.level, (bytes, bytearray)) else int(s.level)
                with self.estado.lock:
                    self.estado.diag = {'level': nivel, 'message': s.message}
                    self.estado.topicos['/diagnostics'].marca()

    def _repite_falla(self):
        if self.estado.falla_externa:
            self.pub_falla.publish(Bool(data=True))

    def _guardian_termino(self):
        with self.estado.lock:
            self.estado.falla_externa = False

    # ---------------- mandos ----------------
    def mando(self, cuerpo):
        if not self.permitir_mandos:
            return 403, 'Mandos desactivados: lanza la HMI con permitir_mandos:=true'
        accion = cuerpo.get('accion')
        log = self.get_logger()
        if accion == 'iniciar':
            vel = cuerpo.get('speed_source', self.defaults['speed_source'])
            dire = cuerpo.get('steer_source', self.defaults['steer_source'])
            csv = str(cuerpo.get('log_csv', self.defaults['log_csv']))
            if vel not in FUENTES_VELOCIDAD or dire not in FUENTES_DIRECCION:
                return 400, 'Fuente de velocidad o de direccion no valida'
            if any(c in csv for c in ' ;&|`$<>\n'):
                return 400, 'Ruta de CSV no valida (sin espacios ni simbolos de shell)'
            ok, msg = self.proceso.iniciar(vel, dire, csv)
            log.warn(f'HMI: {msg} (velocidad={vel}, direccion={dire}, csv={csv or "sin registro"})')
            return (200 if ok else 409), msg
        if accion == 'detener':
            if self.estado.falla_externa:
                self.estado.falla_externa = False
                self.pub_falla.publish(Bool(data=False))
            ok, msg = self.proceso.detener()
            log.warn(f'HMI: {msg}')
            return (200 if ok else 409), msg
        if accion == 'enable':
            valor = bool(cuerpo.get('valor'))
            self.pub_enable.publish(Bool(data=valor))
            log.warn(f'HMI: /guardian/enable <- {valor}')
            return 200, 'Guardian activado' if valor else 'Guardian desactivado'
        if accion == 'reset':
            self.pub_reset.publish(Bool(data=True))
            log.warn('HMI: /guardian/reset <- true')
            return 200, 'Reinicio enviado'
        if accion == 'falla':
            valor = bool(cuerpo.get('valor'))
            with self.estado.lock:
                self.estado.falla_externa = valor
            self.pub_falla.publish(Bool(data=valor))
            log.warn(f'HMI: /guardian/external_fault <- {valor}')
            return 200, 'Falla de prueba activada' if valor else 'Falla de prueba retirada'
        return 400, f'Accion desconocida: {accion!r}'

    def cerrar(self):
        if self.proceso.vivo():
            self.get_logger().info('Cerrando la HMI: detengo el Guardian que inicio')
            self.proceso.detener(espera_s=4.0)


def crear_servidor(estado, host, puerto, tasa_hz, pagina, mando=None, carpeta_volantes=None):
    """Servidor HTTP. Separado del nodo para poder probarlo sin ROS."""

    class Manejador(BaseHTTPRequestHandler):
        protocol_version = 'HTTP/1.1'

        def log_message(self, *a):
            pass

        def _enviar(self, codigo, cuerpo, tipo):
            datos = cuerpo.encode('utf-8') if isinstance(cuerpo, str) else cuerpo
            self.send_response(codigo)
            self.send_header('Content-Type', tipo)
            self.send_header('Content-Length', str(len(datos)))
            self.send_header('Cache-Control', 'no-store')
            self.end_headers()
            self.wfile.write(datos)

        def do_GET(self):
            ruta = self.path.split('?')[0]
            if ruta in ('/', '/index.html'):
                self._enviar(200, pagina.read_bytes(), 'text/html; charset=utf-8')
            elif ruta == '/estado.json':
                self._enviar(200, json.dumps(estado.foto()), 'application/json')
            elif ruta == '/volantes.json':
                lista = [{'id': 'img:' + n, 'nombre': _nombre_volante(n), 'url': 'volantes/' + n}
                         for n in (listar_volantes(carpeta_volantes) if carpeta_volantes else {})]
                centro = buscar_centro(carpeta_volantes) if carpeta_volantes else None
                self._enviar(200, json.dumps({'volantes': lista, 'centro': 'volantes/' + centro.name if centro else None}),
                             'application/json')
            elif ruta.startswith('/volantes/'):
                # solo archivos que esten en la lista (nada de ../ ni rutas fuera de la carpeta)
                permitidos = listar_volantes(carpeta_volantes) if carpeta_volantes else {}
                centro = buscar_centro(carpeta_volantes) if carpeta_volantes else None
                if centro:
                    permitidos[centro.name] = centro
                p = permitidos.get(ruta[len('/volantes/'):])
                if p:
                    self._enviar(200, p.read_bytes(), TIPOS_IMAGEN[p.suffix.lower()])
                else:
                    self._enviar(404, 'No encontrado', 'text/plain; charset=utf-8')
            elif ruta == '/eventos':
                self.send_response(200)
                self.send_header('Content-Type', 'text/event-stream')
                self.send_header('Cache-Control', 'no-store')
                self.end_headers()
                periodo = 1.0 / tasa_hz
                try:
                    while True:
                        self.wfile.write(b'data: ' + json.dumps(estado.foto()).encode('utf-8') + b'\n\n')
                        self.wfile.flush()
                        time.sleep(periodo)
                except (BrokenPipeError, ConnectionResetError, ConnectionAbortedError):
                    return
            else:
                self._enviar(404, 'No encontrado', 'text/plain; charset=utf-8')

        def do_POST(self):
            if self.path.split('?')[0] != '/mando':
                self._enviar(404, 'No encontrado', 'text/plain; charset=utf-8')
                return
            try:
                n = int(self.headers.get('Content-Length', '0'))
                cuerpo = json.loads(self.rfile.read(n) or b'{}')
                if not isinstance(cuerpo, dict):
                    raise ValueError
            except (ValueError, json.JSONDecodeError):
                self._enviar(400, json.dumps({'ok': False, 'mensaje': 'JSON invalido'}), 'application/json')
                return
            codigo, texto = mando(cuerpo) if mando else (403, 'Mandos desactivados')
            self._enviar(codigo, json.dumps({'ok': codigo == 200, 'mensaje': texto}), 'application/json')

    srv = ThreadingHTTPServer((host, puerto), Manejador)
    srv.daemon_threads = True
    return srv


def main(args=None):
    rclpy.init(args=args)
    nodo = GuardianHMI()
    srv = crear_servidor(nodo.estado, nodo.host, nodo.puerto, nodo.tasa, _pagina(), nodo.mando, nodo.carpeta_volantes)
    threading.Thread(target=srv.serve_forever, daemon=True).start()
    try:
        rclpy.spin(nodo)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        nodo.cerrar()
        srv.shutdown()
        nodo.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
