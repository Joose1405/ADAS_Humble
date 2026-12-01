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
        self.obstacle_y_history = []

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

        # ==============================================================
        # DINÁMICA DEL OBSTÁCULO Y CAMBIO DE CARRIL
        # ==============================================================
        dt = 0.05
        delta_v = self.current_safe_vx - self.obstacle_speed
        self.obstacle_distance = max(0.0, self.obstacle_distance - delta_v * dt)

        obs_msg.x = float(self.obstacle_distance)
        obs_msg.z = float(self.obstacle_speed)

        # En t = 4.5 s, el obstáculo cambia de carril hacia la derecha (y = 3.5 m)
        if elapsed > 4.5:
            obs_msg.y = 3.5  # Fuera del carril (|y| > 1.75 m) -> Supervisor ignora obstáculo
        else:
            obs_msg.y = 0.0  # En el mismo carril

        self.pub_obstacle.publish(obs_msg)

        # Cálculo de TTC observado (solo si el obstáculo permanece en nuestro carril)
        if abs(obs_msg.y) <= 1.75 and delta_v > 0.1:
            ttc = self.obstacle_distance / delta_v
        else:
            ttc = 999.0

        # ==============================================================
        # SECUENCIA DE PRUEBA:
        # FASE 1 (0 a 4.5 s):  Aproximación y frenado por TTC crítico.
        # FASE 2 (4.5 a 8 s):  Obstáculo despeja carril. Demanda a fondo (25 m/s = 90 km/h)
        #                      -> Prueba el Clamp longitudinal a 50 km/h (REQ-GD-02).
        # FASE 3 (8 a 12 s):   A velocidad crucero (~43 km/h), inyección de volantazo
        #                      (omega = 0.6 rad/s) -> Prueba recorte a 0.3g (REQ-GD-03).
        # ==============================================================

        # FASE 1: Avance moderado hacia obstáculo detenido
        if elapsed < 4.5:
            raw_cmd.linear.x = 10.0
            raw_cmd.angular.z = 0.0

        # FASE 2: Con carril libre, aceleración excesiva a 90 km/h
        elif elapsed < 8.0:
            raw_cmd.linear.x = 25.0
            raw_cmd.angular.z = 0.0

        # FASE 3: Conducción a velocidad sostenida con giro severo
        elif elapsed < 12.0:
            raw_cmd.linear.x = 12.0  # ~43 km/h
            raw_cmd.angular.z = 0.6   # Demanda teórica: 12 * 0.6 / 9.81 = 0.73g (> 0.3g)

        # Fin de prueba
        else:
            self.get_logger().info('Prueba multivariable finalizada. Generando telemetría...')
            self.timer.cancel()
            self.plot_results()
            rclpy.shutdown()
            return

        self.pub_raw_cmd.publish(raw_cmd)

        # Registro de telemetría
        self.time_history.append(elapsed)
        self.raw_vx_history.append(raw_cmd.linear.x)
        self.safe_vx_history.append(self.current_safe_vx)
        self.raw_wz_history.append(raw_cmd.angular.z)
        self.safe_wz_history.append(self.current_safe_wz)
        self.distance_history.append(self.obstacle_distance)
        self.ttc_history.append(min(ttc, 10.0)) # Limitar el TTC a 10 segundos para la gráfica
        self.obstacle_y_history.append(obs_msg.y)

    def plot_results(self):
        t = np.array(self.time_history)
        raw_vx = np.array(self.raw_vx_history) * 3.6    # m/s a km/h
        safe_vx = np.array(self.safe_vx_history) * 3.6  # m/s a km/h
        ttc = np.array(self.ttc_history)
        dist_x = np.array(self.distance_history)
        dist_y = np.array(self.obstacle_y_history)

        # Aceleración lateral calculada
        raw_alat = (np.array(self.raw_vx_history) * np.abs(np.array(self.raw_wz_history))) / 9.81
        safe_alat = (np.array(self.safe_vx_history) * np.abs(np.array(self.safe_wz_history))) / 9.81

        # Configuración de GridSpec: 6 filas lógicas x 2 columnas
        # Columna izquierda: 3 subplots (cada uno ocupa 2 filas)
        # Columna derecha: 2 subplots (cada uno ocupa 3 filas)
        fig = plt.figure(figsize=(16, 11))
        fig.suptitle('Validación Integral Safety Gate: Guardian Mode en Porsche Taycan 4S', 
                     fontsize=15, fontweight='bold')
        gs = fig.add_gridspec(6, 2, hspace=0.45, wspace=0.25)

        # ==================== COLUMNA IZQUIERDA (3 GRÁFICAS) ====================
        # 1. Velocidad Longitudinal (Fila 0 a 2)
        ax1 = fig.add_subplot(gs[0:2, 0])
        ax1.plot(t, raw_vx, 'r--', label=r'Demanda Conductor ($v_x$)')
        ax1.plot(t, safe_vx, 'g-', linewidth=2, label=r'Filtrado Guardian ($v_x$)')
        ax1.axhline(y=50.0, color='black', linestyle=':', label='Límite ODD (50 km/h - REQ-GD-02)')
        ax1.set_ylabel('Velocidad [km/h]')
        ax1.set_title('1. Control Longitudinal (Clamp ODD)')
        ax1.grid(True)
        ax1.legend(loc='upper right', fontsize=8)

        # 2. Distancia Longitudinal Relativa (Fila 2 a 4)
        ax2 = fig.add_subplot(gs[2:4, 0], sharex=ax1)
        ax2.plot(t, dist_x, 'm-', linewidth=2, label='Distancia Longitudinal $d_x$ [m]')
        ax2.set_ylabel('Distancia [m]')
        ax2.set_title('2. Separación Frontal al Obstáculo')
        ax2.grid(True)
        ax2.legend(loc='upper right', fontsize=8)

        # 3. Time-To-Collision (TTC) (Fila 4 a 6)
        ax3 = fig.add_subplot(gs[4:6, 0], sharex=ax1)
        ax3.plot(t, ttc, 'b-', linewidth=2, label='TTC Observado [s]')
        ax3.axhline(y=2.0, color='orange', linestyle='--', label='Alerta Preventiva (2.0s - REQ-GD-07)')
        ax3.axhline(y=1.5, color='red', linestyle='--', label='Frenado Crítico (1.5s - REQ-GD-04)')
        ax3.set_xlabel('Tiempo [s]')
        ax3.set_ylabel('TTC [s]')
        ax3.set_ylim(0, 6)
        ax3.set_title('3. Time-To-Collision Determinista')
        ax3.grid(True)
        ax3.legend(loc='upper right', fontsize=8)

        # ==================== COLUMNA DERECHA (2 GRÁFICAS) ====================
        # 4. Desplazamiento Lateral del Obstáculo (Fila 0 a 3)
        ax4 = fig.add_subplot(gs[0:3, 1], sharex=ax1)
        ax4.plot(t, dist_y, color='purple', linewidth=2.5, label='Posición Lateral Obstáculo ($d_y$)')
        ax4.axhline(y=1.75, color='gray', linestyle='--', label='Límite de Carril (+1.75 m)')
        ax4.axhline(y=-1.75, color='gray', linestyle='--', label='Límite de Carril (-1.75 m)')
        ax4.axhspan(-1.75, 1.75, color='yellow', alpha=0.15, label='Zona de Conflicto en Carril')
        ax4.set_ylabel('Posición Lateral $d_y$ [m]')
        ax4.set_title('4. Detección Lateral y Cambio de Carril')
        ax4.grid(True)
        ax4.legend(loc='upper left', fontsize=8)

        # 5. Aceleración Lateral y Estabilidad (Fila 3 a 6)
        ax5 = fig.add_subplot(gs[3:6, 1], sharex=ax1)
        ax5.plot(t, raw_alat, 'r--', label='Demanda Lateral Teórica')
        ax5.plot(t, safe_alat, 'b-', linewidth=2, label='Aceleración Lateral Filtrada')
        ax5.axhline(y=0.3, color='black', linestyle=':', label='Límite Estabilidad (0.3g - REQ-GD-03)')
        ax5.set_xlabel('Tiempo [s]')
        ax5.set_ylabel('Aceleración Lateral [g]')
        ax5.set_title('5. Protección Anti-Derrape (Límite Lateral)')
        ax5.grid(True)
        ax5.legend(loc='upper right', fontsize=8)
        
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