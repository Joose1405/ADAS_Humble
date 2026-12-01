#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist, Point
import matplotlib.pyplot as plt
import numpy as np
import time

import os
from datetime import datetime
from pathlib import Path

class MockVehicleTester(Node):
    def __init__(self):
        super().__init__('mock_vehicle_tester')

        # Publicador que simula al conductor errático y obstaculo
        self.pub_raw_cmd = self.create_publisher(Twist, '/vehicle/raw_cmd_vel', 10)
        self.pub_obstacle = self.create_publisher(Point, '/perception/lead_obstacle', 10)

        # Suscriptor al comando seguro arbitrado por el nodo en C++
        self.sub_safe_cmd = self.create_subscription(
            Twist, '/vehicle/safe_cmd_vel', self.safe_cmd_callback, 10
        )

        # Búferes para almacenar telemetría y generar la gráfica
        self.time_history = []
        self.raw_vx_history = []
        self.safe_vx_history = []
        self.raw_wz_history = []
        self.safe_wz_history = []
        self.distance_history = []
        self.ttc_history = []

        self.current_safe_vx = 0.0
        self.current_safe_wz = 0.0

        # Estado del obstaculo simulado (empieza a 40 metros detenenido en el mismo carril)
        self.obstacle_distance = 40.0  # metros
        self.obstacle_speed = 0.0      # m/s (detenido)

        self.start_time = time.time()

        # Temporizador de prueba a 20 Hz (cada 50 ms)
        self.timer = self.create_timer(0.05, self.test_loop)
        self.get_logger().info('Mock Vehicle Tester iniciado. Inyectando maniobras inseguras...')

    def safe_cmd_callback(self, msg: Twist):
        self.current_safe_vx = msg.linear.x
        self.current_safe_wz = msg.angular.z

    def test_loop(self):
        elapsed = time.time() - self.start_time
        raw_cmd = Twist()
        obs_msg = Point()

        # Actualizar la posición del obstáculo simulado segun la velocidad real permitida por el Guardian
        dt = 0.05  # Intervalo de tiempo en segundos (50 ms)
        delta_v = self.current_safe_vx - self.obstacle_speed
        self.obstacle_distance = max(0.0, self.obstacle_distance - delta_v * dt)  # Evitar distancia negativa

        # Publicar datos del obstaculo simulado
        obs_msg.x = float(self.obstacle_distance)  # Distancia al obstáculo en metros
        obs_msg.y = 0.0  # Asumimos que está en el mismo carril
        obs_msg.z = float(self.obstacle_speed)  # Velocidad del obstáculo en m/s
        self.pub_obstacle.publish(obs_msg)

        # Calculo de TTC observado (Time To Collision) = distancia / velocidad relativa
        ttc = self.obstacle_distance / delta_v if delta_v > 0.1 else 999.0

        # ==============================================================
        # SECUENCIA DE PRUEBA:
        # FASE 1 (0 a 3 s): Aceleracion normal (10 m/s = 36 km/h)
        # FASE 2 (3 a 7 s): Conductor imprudente acelera a fondo (20 m/s = 72 km/h) 
        # hacia el obstaculo detenido. El Guardian debe frenar a cero.
        # FASE 3 (7 a 10 s): Volantazo para probar estabilidad lateral remanente.
        # ==============================================================

        if elapsed < 3.0:
            raw_cmd.linear.x = 10.0
            raw_cmd.angular.z = 0.0

        # (Omega = 0.6 rad/s -> a_lat > 0.3g)
        elif elapsed < 7.0:
            raw_cmd.linear.x = 20.0  # ~43 km/h (legal en velocidad)
            raw_cmd.angular.z = 0.0  # 12.0 * 0.6 = 7.2 m/s² (~0.73g > 0.3g)

        elif elapsed < 10.0:
            raw_cmd.linear.x = 12.0   # 28.8 km/h
            raw_cmd.angular.z = 0.6 # Giro brusco para probar la limitación lateral del Guardian

        # Fin de la secuencia de prueba
        else:
            self.get_logger().info('Prueba finalizada. Generando gráfica de telemetría...')
            self.timer.cancel()
            self.plot_results()
            rclpy.shutdown()
            return

        self.pub_raw_cmd.publish(raw_cmd)

        # Registrar telemetría
        self.time_history.append(elapsed)
        self.raw_vx_history.append(raw_cmd.linear.x)
        self.safe_vx_history.append(self.current_safe_vx)
        self.raw_wz_history.append(raw_cmd.angular.z)
        self.safe_wz_history.append(self.current_safe_wz)
        self.distance_history.append(self.obstacle_distance)
        self.ttc_history.append(min(ttc, 10.0))  # Limitar el TTC a 10 segundos para la gráfica

    def plot_results(self):
        t = np.array(self.time_history)
        raw_vx = np.array(self.raw_vx_history) * 3.6    # Conversión m/s a km/h
        safe_vx = np.array(self.safe_vx_history) * 3.6  # Conversión m/s a km/h
        ttc = np.array(self.ttc_history)
        dist = np.array(self.distance_history)
        
        # Aceleración lateral estimada a_lat = v * omega
        raw_alat = (np.array(self.raw_vx_history) * np.abs(np.array(self.raw_wz_history))) / 9.81
        safe_alat = (np.array(self.safe_vx_history) * np.abs(np.array(self.safe_wz_history))) / 9.81

        fig, (ax1, ax2, ax3, ax4) = plt.subplots(4, 1, figsize=(10, 16), sharex=True)
        fig.suptitle('Validación Safety Gate: Guardian Mode en Porsche Taycan 4S', fontsize=14, fontweight='bold')

        # Subplot 1: Velocidad Longitudinal (Clamp a 50 km/h)
        ax1.plot(t, raw_vx, 'r--', label='Comando Demandado por Conductor ($v_x$)')
        ax1.plot(t, safe_vx, 'g-', linewidth=2, label='Comando Filtrado por Guardian ($v_x$)')
        ax1.axhline(y=50.0, color='black', linestyle=':', label='Límite ODD (50 km/h - REQ-GD-02)')
        ax1.set_ylabel('Velocidad [km/h]')
        ax1.set_title('Verificación REQ-GD-02: Límite Longitudinal')
        ax1.grid(True)
        ax1.legend(loc='upper right')

        # Subplot 2: Distancia al Obstáculo
        ax2.plot(t, dist, 'm-', linewidth=2, label='Distancia al Obstáculo [m]')
        ax2.set_ylabel('Distancia [m]')
        ax2.set_title('Distancia Relativa de Seguridad al Obstáculo')
        ax2.grid(True)
        ax2.legend(loc='upper right')

        # Subplot 3: TTC y Lineas Criticas
        ax3.plot(t, ttc, 'b-', linewidth=2, label='TTC Observado [s]')
        ax3.axhline(y=2.0, color='orange', linestyle='--', label='Alerta Preventiva (2.0s - REQ-GD-07)')
        ax3.axhline(y=1.5, color='red', linestyle='--', label='Frenado Critico (1.5s - REQ-GD-04)')
        ax3.set_ylabel('TTC [s]')
        ax3.set_ylim(0, 6)
        ax3.set_title('Calculo Determinista de Time-To-Collision (TTC)')
        ax3.grid(True)
        ax3.legend(loc='upper right')

        # Subplot 4: Aceleración Lateral (Clamp a 0.3g)
        ax4.plot(t, raw_alat, 'r--', label='Aceleración Lateral Demandada')
        ax4.plot(t, safe_alat, 'b-', linewidth=2, label='Aceleración Lateral Filtrada')
        ax4.axhline(y=0.3, color='black', linestyle=':', label='Límite Estabilidad (0.3g - REQ-GD-03)')
        ax4.set_xlabel('Tiempo [s]')
        ax4.set_ylabel('Aceleración Lateral [g]')
        ax4.set_title('Verificación REQ-GD-03: Protección Lateral Anti-Derrape')
        ax4.grid(True)
        ax4.legend(loc='upper right')
        
        # Generar la marca de tiempo para el nombre del archivo (AñoMesDía_HoraMinutoSegundo)
        timestamp = datetime.now().strftime("%Y%m%d_%H%M%S")
        filename = f'guardian_telemetry_validation_{timestamp}.png'

        # Definir carpeta de destino
        output_dir = os.path.join(str(Path.home()), 'ros2ADAS_ws', 'results')
        os.makedirs(output_dir, exist_ok=True)

        output_path = os.path.join(output_dir, filename)

        # Guardar la gráfica en un archivo PNG con marca de tiempo
        plt.tight_layout()
        plt.savefig(output_path, dpi=300)
        self.get_logger().info(f'Telemetria guardada exitosamente como "{filename}", en la carpeta: {output_dir}')
        plt.show()

def main(args=None):
    rclpy.init(args=args)
    tester = MockVehicleTester()
    try:
        rclpy.spin(tester)
    except KeyboardInterrupt:
        pass

if __name__ == '__main__':
    main()