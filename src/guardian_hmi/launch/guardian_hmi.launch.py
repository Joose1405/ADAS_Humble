"""HMI del Guardian v3. Abre el navegador y, si se pide, arranca el Guardian desde la HMI.

  ros2 launch guardian_hmi guardian_hmi.launch.py                       # solo HMI; el Guardian se inicia con el boton
  ros2 launch guardian_hmi guardian_hmi.launch.py arrancar_guardian:=true speed_source:=can steer_source:=yaw_rate
  ros2 launch guardian_hmi guardian_hmi.launch.py abrir_navegador:=false puerto:=8095

El Guardian lo lanza la HMI como proceso hijo (no este launch), asi el boton Detener lo puede apagar.
"""
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, ExecuteProcess, TimerAction
from launch.conditions import IfCondition
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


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
        DeclareLaunchArgument('abrir_navegador', default_value='true'),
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
    navegador = TimerAction(period=2.0, actions=[ExecuteProcess(
        cmd=['xdg-open', ['http://localhost:', lc('puerto'), '/']], output='log', condition=IfCondition(lc('abrir_navegador')))])
    return LaunchDescription(args + [hmi, navegador])
