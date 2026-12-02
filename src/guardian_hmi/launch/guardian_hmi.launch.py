"""HMI del Guardian v3. Intenta abrir el navegador y, si se pide, arranca el Guardian desde la HMI.

  ros2 launch guardian_hmi guardian_hmi.launch.py                       # solo HMI; el Guardian se inicia con el boton
  ros2 launch guardian_hmi guardian_hmi.launch.py arrancar_guardian:=true speed_source:=can steer_source:=yaw_rate
  ros2 launch guardian_hmi guardian_hmi.launch.py abrir_navegador:=false puerto:=8095

El Guardian lo lanza la HMI como proceso hijo (no este launch), asi el boton Detener lo puede apagar.
Si no hay navegador utilizable (contenedor, SSH, xdg-open sin permiso) solo se imprime la URL: la HMI sigue corriendo.
"""
import shutil
import subprocess

from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, LogInfo, OpaqueFunction, TimerAction
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def _abrir_navegador(context):
    puerto = LaunchConfiguration('puerto').perform(context)
    url = f'http://localhost:{puerto}/'
    if LaunchConfiguration('abrir_navegador').perform(context).strip().lower() not in ('true', '1', 'yes'):
        return [LogInfo(msg=f'HMI del Guardian: abre {url} en el navegador')]
    for programa in ('xdg-open', 'sensible-browser', 'gio'):
        ruta = shutil.which(programa)          # which ya descarta los que no son ejecutables
        if not ruta:
            continue
        cmd = [ruta, 'open', url] if programa == 'gio' else [ruta, url]
        try:
            subprocess.Popen(cmd, stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL,
                             stderr=subprocess.DEVNULL, start_new_session=True)
            return [LogInfo(msg=f'HMI del Guardian: abriendo {url}')]
        except OSError:
            continue
    return [LogInfo(msg=f'HMI del Guardian: no hay navegador utilizable aqui. Abre {url} a mano '
                        '(desde otra maquina: host:=0.0.0.0 o un tunel ssh -L 8095:localhost:8095)')]


def generate_launch_description():
    lc = LaunchConfiguration
    args = [
        DeclareLaunchArgument('puerto', default_value='8095'),
        DeclareLaunchArgument('host', default_value='127.0.0.1', description='0.0.0.0 para verla desde otra maquina (expone los mandos)'),
        DeclareLaunchArgument('permitir_mandos', default_value='true'),
        DeclareLaunchArgument('arrancar_guardian', default_value='false', description='inicia el Guardian al abrir la HMI'),
        DeclareLaunchArgument('speed_source', default_value='bsm', description='bsm | can'),
        DeclareLaunchArgument('steer_source', default_value='steering_report', description='steering_report | yaw_rate'),
        DeclareLaunchArgument('log_csv', default_value='/tmp/guardian_log.csv'),
        DeclareLaunchArgument('abrir_navegador', default_value='true', description='intenta abrir el navegador; si no puede, solo imprime la URL'),
        DeclareLaunchArgument('use_sim_time', default_value='false'),
    ]
    hmi = Node(
        package='guardian_hmi', executable='guardian_hmi', name='guardian_hmi', output='screen',
        parameters=[{
            'puerto': lc('puerto'), 'host': lc('host'), 'permitir_mandos': lc('permitir_mandos'),
            'arrancar_guardian': lc('arrancar_guardian'), 'speed_source': lc('speed_source'),
            'steer_source': lc('steer_source'), 'log_csv': lc('log_csv'), 'use_sim_time': lc('use_sim_time'),
        }],
    )
    navegador = TimerAction(period=2.0, actions=[OpaqueFunction(function=_abrir_navegador)])
    return LaunchDescription(args + [hmi, navegador])
