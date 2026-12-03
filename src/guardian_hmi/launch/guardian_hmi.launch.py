"""HMI del Guardian v3. Levanta el servidor web e imprime el link; el navegador lo abres tu.

  ros2 launch guardian_hmi guardian_hmi.launch.py                       # solo HMI; el Guardian se inicia con el boton
  ros2 launch guardian_hmi guardian_hmi.launch.py arrancar_guardian:=true speed_source:=bsm steer_source:=yaw_rate
  ros2 launch guardian_hmi guardian_hmi.launch.py puerto:=8095
  ros2 launch guardian_hmi guardian_hmi.launch.py lanzar_bridge_isa:=false   # si ya corre el bridge aparte

El Guardian lo lanza la HMI como proceso hijo (no este launch), asi el boton Detener lo puede apagar.
Este launch tambien levanta guardian_isa_bridge (/guardian_isa/speed_limit_kmh -> /zone/speed_limit), que es
el que le da el limite ISA al Guardian y al letrero del velocimetro. Vive mientras viva la HMI.
No se intenta abrir ningun navegador (en los equipos del vehiculo no esta permitido).
"""
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, LogInfo, TimerAction
from launch.conditions import IfCondition
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue


def generate_launch_description():
    lc = LaunchConfiguration
    args = [
        DeclareLaunchArgument('puerto', default_value='8095'),
        DeclareLaunchArgument('host', default_value='127.0.0.1', description='0.0.0.0 para verla desde otra maquina (expone los mandos)'),
        DeclareLaunchArgument('permitir_mandos', default_value='true'),
        DeclareLaunchArgument('arrancar_guardian', default_value='false', description='inicia el Guardian al abrir la HMI'),
        DeclareLaunchArgument('speed_source', default_value='can', description='can (default) | bsm'),
        DeclareLaunchArgument('steer_source', default_value='steering_report', description='steering_report | yaw_rate'),
        DeclareLaunchArgument('log_csv', default_value='/tmp/guardian_log.csv'),
        DeclareLaunchArgument('use_sim_time', default_value='false'),
        DeclareLaunchArgument('relacion_direccion', default_value='15.0', description='grados de volante por grado de rueda'),
        DeclareLaunchArgument('escala_volante_can', default_value='1.0', description='/spdg/steering_angle * esto = grados de volante'),
        DeclareLaunchArgument('estilo_volante', default_value='clasico',
                              description='clasico | taycan | img:<archivo> (cada navegador puede elegir otro)'),
        DeclareLaunchArgument('carpeta_volantes', default_value='paquete',
                              description='paquete = web/volantes instalado, o la ruta de una carpeta con imagenes'),
        DeclareLaunchArgument('lanzar_bridge_isa', default_value='true',
                              description='levanta guardian_isa_bridge (/zone/speed_limit); false si ya corre aparte'),
    ]
    hmi = Node(
        package='guardian_hmi', executable='guardian_hmi', name='guardian_hmi', output='screen',
        parameters=[{
            'puerto': lc('puerto'), 'host': lc('host'), 'permitir_mandos': lc('permitir_mandos'),
            'arrancar_guardian': lc('arrancar_guardian'), 'speed_source': lc('speed_source'),
            'steer_source': lc('steer_source'), 'log_csv': lc('log_csv'), 'use_sim_time': lc('use_sim_time'),
            'relacion_direccion': ParameterValue(lc('relacion_direccion'), value_type=float),
            'escala_volante_can': ParameterValue(lc('escala_volante_can'), value_type=float),
            'estilo_volante': ParameterValue(lc('estilo_volante'), value_type=str),
            'carpeta_volantes': ParameterValue(lc('carpeta_volantes'), value_type=str),
        }],
    )
    # ISA (km/h) -> /zone/speed_limit (m/s): el limite que baja el tope del Guardian y mueve el letrero
    bridge_isa = Node(
        package='guardian_isa_bridge', executable='isa_zone_bridge', name='guardian_isa_bridge', output='screen',
        parameters=[{'use_sim_time': lc('use_sim_time')}],
        condition=IfCondition(lc('lanzar_bridge_isa')),
    )
    link = TimerAction(period=1.5, actions=[LogInfo(msg=[
        '\n\n    HMI del Guardian lista. Abre en el navegador:  http://localhost:', lc('puerto'), '/\n'
        '    Desde otra compu: ssh -L ', lc('puerto'), ':localhost:', lc('puerto'),
        ' <usuario>@<ip> y abre el mismo link en esa compu.\n'])])
    return LaunchDescription(args + [hmi, bridge_isa, link])
