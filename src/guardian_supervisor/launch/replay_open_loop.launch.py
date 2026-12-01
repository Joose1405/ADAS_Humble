"""Entrada principal de la prueba en lazo abierto (autonomous = 0).

    rosbag --> guardian_v3 --> /guardian/envelope --> speedgoat_adas_mock --> /sim/* + CSV

No publica nada hacia el vehiculo. Ejemplos:

  ros2 launch guardian_supervisor replay_open_loop.launch.py bag:=/ruta/al/bag
  ros2 launch guardian_supervisor replay_open_loop.launch.py bag:=/ruta/al/bag \
      speed_source:=can steer_source:=yaw_rate max_speed_mps:=6.0
  ros2 launch guardian_supervisor replay_open_loop.launch.py          # sin bag: reproduce tu a mano

Limite de zona dinamico (el nodo de zona corre en otro workspace; sin esto el Guardian usa solo max_speed_mps):
  ... zone_limit_enabled:=true                   # el Guardian escucha /zone/speed_limit
"""
import datetime
import os

import yaml
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import (DeclareLaunchArgument, EmitEvent, ExecuteProcess, LogInfo,
                            OpaqueFunction, RegisterEventHandler, TimerAction)
from launch.event_handlers import OnProcessExit
from launch.events import Shutdown
from launch_ros.actions import Node

PKG = 'guardian_supervisor'
DEFAULT_TOPICS = ('/v2v/bsm /vehicle/steering_report /spdg/yaw_rate /spdg/vehicle_speed '
                  '/spdg/driver_braking /spdg/brake /spdg/status/current_state')


def _b(text):
    return str(text).strip().lower() in ('1', 'true', 'yes', 'si')


def _f(text, name):
    try:
        return float(text)
    except ValueError:
        raise RuntimeError('El argumento %s debe ser numerico, recibi "%s"' % (name, text))


def _setup(context):
    arg = lambda n: context.launch_configurations.get(n, '').strip()
    share = get_package_share_directory(PKG)
    g_yaml = os.path.join(share, 'config', 'guardian_v3.yaml')
    m_yaml = os.path.join(share, 'config', 'speedgoat_adas_mock.yaml')
    with open(g_yaml) as f:
        gdef = yaml.safe_load(f)['guardian_v3']['ros__parameters']

    # ---- carpeta de resultados: <results_dir>/<run_name> ----
    run_name = arg('run_name') or datetime.datetime.now().strftime('run_%Y%m%d_%H%M%S')
    run_dir = os.path.join(arg('results_dir') or '/tmp/guardian_replay', run_name)
    os.makedirs(run_dir, exist_ok=True)

    speed_source = arg('speed_source') or 'bsm'
    mock_speed = arg('mock_speed_source') or speed_source
    if speed_source not in ('bsm', 'can'):
        raise RuntimeError('speed_source debe ser bsm o can (el Guardian), recibi "%s"' % speed_source)
    if mock_speed not in ('bsm', 'can', 'can_raw'):
        raise RuntimeError('mock_speed_source debe ser bsm, can o can_raw')
    steer_source = arg('steer_source') or 'steering_report'

    # ---- limites de prueba (vacio = el valor del YAML) ----
    g_over, m_over = {}, {}

    max_speed = (_f(arg('max_speed_mps'), 'max_speed_mps')
                 if arg('max_speed_mps')
                 else float(gdef['max_longitudinal_speed_mps'])
    )

    if not (0.0 < max_speed < float('inf')):
        raise RuntimeError('max_speed_mps debe de ser finito y mayor que cero')

    smooth = 0.9 * max_speed # Misma regla que en el nucleo: el inicio del frenado siempre sera al 90% del maximo
    margin = max(1e-3, max_speed - smooth)

    g_over['max_longitudinal_speed_mps'] = max_speed # El guardian calcula internamente el inicio al 90%

    m_over['max_longitudinal_speed_mps'] = max_speed
    m_over['brake_margin_mps'] = margin

    if arg('max_lateral_accel_mps2'):
        g_over['max_lateral_accel_mps2'] = _f(arg('max_lateral_accel_mps2'), 'max_lateral_accel_mps2')
    for name in ('speed_floor_mps', 'limp_decel_mps2'):
        if arg(name):
            g_over[name] = m_over[name] = _f(arg(name), name)

    # ---- limite de zona dinamico (nodo de referencia + parametros del Guardian) ----
    g_over['zone_limit_enabled'] = _b(arg('zone_limit_enabled') or 'false')
    for name in ('zone_hold_s', 'zone_decel_mps2', 'zone_fallback_speed_mps'):
        if arg(name):
            g_over[name] = _f(arg(name), name)

    adas_enable = _b(arg('adas_enable') or 'true')
    g_over.update({
        'log_csv': os.path.join(run_dir, 'guardian_log.csv'),
        'speed_source': speed_source,
        'steer_source': steer_source,
        'enabled': adas_enable,
        'init_timeout_s': _f(arg('init_timeout_s') or '30', 'init_timeout_s'),
    })
    m_over.update({'results_dir': run_dir, 'speed_source': mock_speed, 'adas_enable': adas_enable})

    guardian = Node(package=PKG, executable='guardian_supervisor_v3_node', name='guardian_v3',
                    output='screen', parameters=[g_yaml, g_over])
    mock = Node(package=PKG, executable='speedgoat_adas_mock_node', name='speedgoat_adas_mock',
                output='screen', parameters=[m_yaml, m_over])
    actions = [guardian, mock]

    with open(os.path.join(run_dir, 'run_info.txt'), 'w') as f:
        f.write('Guardian v3 + Speedgoat ADAS simulado, lazo abierto. Parametros PROPUESTOS, pendientes de aprobacion.\n')
        f.write('bag: %s\n' % (arg('bag') or '(no lo inicia el launch)'))
        f.write('guardian overrides: %s\nmock overrides: %s\n' % (g_over, m_over))

    bag = arg('bag')
    topics = (arg('bag_topics') or DEFAULT_TOPICS).split()
    if bag:
        cmd = ['ros2', 'bag', 'play', bag, '--rate', str(_f(arg('bag_rate') or '1.0', 'bag_rate'))]
        if arg('bag_storage'):
            cmd += ['--storage', arg('bag_storage')]
        cmd += ['--topics'] + topics            # --topics al final: consume la lista hasta el final
        player = ExecuteProcess(cmd=cmd, output='screen')
        delay = _f(arg('bag_delay_s') or '3.0', 'bag_delay_s')
        actions.append(TimerAction(period=delay, actions=[player]))
        if _b(arg('shutdown_on_bag_end') or 'true'):
            tail = _f(arg('shutdown_delay_s') or '2.0', 'shutdown_delay_s')
            actions.append(RegisterEventHandler(OnProcessExit(
                target_action=player,
                on_exit=[TimerAction(period=tail, actions=[EmitEvent(event=Shutdown(reason='el bag termino'))])])))
        actions.append(LogInfo(msg='Resultados en %s ; el bag arranca en %.1f s' % (run_dir, delay)))
    else:
        actions.append(LogInfo(msg='Resultados en %s . Sin bag: reproduce a mano con  ros2 bag play <bag> --topics %s'
                                   % (run_dir, ' '.join(topics))))
    return actions


def generate_launch_description():
    d = lambda n, v, t: DeclareLaunchArgument(n, default_value=v, description=t)
    return LaunchDescription([
        d('bag', '', 'Ruta del rosbag (carpeta con metadata.yaml o .mcap). Vacio = no lo inicia el launch'),
        d('bag_storage', '', 'Storage de ros2 bag play, p.ej. mcap (vacio = automatico)'),
        d('bag_rate', '1.0', 'Velocidad de reproduccion; usa 1.0 para simular vivo'),
        d('bag_delay_s', '3.0', 'Segundos entre lanzar los nodos y arrancar el bag'),
        d('bag_topics', DEFAULT_TOPICS, 'Topicos a reproducir, separados por espacio'),
        d('shutdown_on_bag_end', 'true', 'Cerrar todo cuando el bag termine'),
        d('shutdown_delay_s', '2.0', 'Espera tras el fin del bag antes de cerrar'),
        d('speed_source', 'bsm', 'Fuente de velocidad del Guardian: bsm | can'),
        d('mock_speed_source', '', 'Fuente de velocidad del simulador: bsm | can | can_raw (vacio = speed_source)'),
        d('steer_source', 'steering_report', 'Fuente de direccion del Guardian: steering_report | yaw_rate'),
        d('adas_enable', 'true', 'Estado inicial de la bandera del supervisor simulado y del Guardian'),
        d('max_speed_mps', '', 'Limite de PRUEBA del tope de velocidad (vacio = YAML)'),
        d('zone_limit_enabled', '', 'true = el Guardian escucha /zone/speed_limit (nodo de zona externo); vacio = false'),
        d('zone_hold_s', '', 'Retencion del ultimo limite de zona (vacio = YAML)'),
        d('zone_decel_mps2', '', 'Tasa maxima de bajada del limite efectivo (vacio = YAML)'),
        d('zone_fallback_speed_mps', '', 'Respaldo al expirar la retencion (vacio = YAML; <=0 = max_speed)'),
        d('max_lateral_accel_mps2', '', 'Limite de PRUEBA de aceleracion lateral (vacio = YAML)'),
        d('speed_floor_mps', '', 'Velocidad piso (se aplica al Guardian y al simulador; vacio = YAML de cada uno)'),
        d('limp_decel_mps2', '', 'Rampa hacia el piso (Guardian y simulador; vacio = YAML de cada uno)'),
        d('init_timeout_s', '30', 'Espera del Guardian por la primera velocidad (en el coche el YAML usa 2 s)'),
        d('results_dir', '/tmp/guardian_replay', 'Carpeta base de resultados'),
        d('run_name', '', 'Subcarpeta de esta corrida (vacio = run_AAAAMMDD_HHMMSS)'),
        OpaqueFunction(function=_setup),
    ])
