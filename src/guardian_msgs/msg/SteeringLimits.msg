# Limites dinamicos de direccion para la asistencia lateral (conduccion manual, autonomous = 0).
# Los calcula el Guardian en funcion de la velocidad y la aceleracion lateral permitida (0.3 g) y
# los consume el puente ROS->CAN, que los manda a la Speedgoat (trama CAN pc_lat_limits, ID 201 propuesto).
#
# Topico:  /guardian/steering_limits
# QoS:     publicar RELIABLE, depth 10. El puente se suscribe BEST_EFFORT (compatible con ambos).
# Periodo: el del Guardian (50 Hz), SIEMPRE, tambien con enabled=false o con valid=false:
#          la Speedgoat usa el CONTADOR como latido. Si el Guardian deja de publicar, el contador
#          se congela y la Speedgoat declara la envolvente vencida.
#
# Convenciones (REP-103): angulos de RUEDA (no de volante ni de motor) en radianes, + izquierda.
# La conversion a volante/motor (relacion de direccion, cero y signos) la hace la Speedgoat.
# Son LIMITES ADMISIBLES, no posiciones objetivo: nunca se interpretan como un setpoint.

std_msgs/Header header     # stamp = instante de publicacion (reloj ROS)
uint8 counter              # +1 por mensaje publicado (desborda 255 -> 0). Solo avanza si el Guardian publica
bool lat_enable            # true = Guardian habilitado (/guardian/enable) Y velocidad dentro del rango de la asistencia
                           # (>= lateral_min_speed_mps, con histeresis). false = la Speedgoat apaga la asistencia
                           # sin falla ni alerta (OFF/REL). Es la habilitacion lateral.
bool valid                 # false => NO usar los limites (ver reglas abajo); la Speedgoat retira la asistencia
float32 limit_left_rad     # rad, limite del lado izquierdo (>= 0)
float32 limit_right_rad    # rad, limite del lado derecho (<= 0)
float32 zone_left_rad      # rad, donde empieza la zona de aproximacion a la izquierda (0 <= zona <= limite)
float32 zone_right_rad     # rad, donde empieza la zona de aproximacion a la derecha (limite <= zona <= 0)
float32 speed_used_mps     # m/s, velocidad con la que se calcularon los limites (solo registro; NO va por CAN)

# valid = true solo si TODO se cumple: Guardian habilitado, en NOMINAL o LIMP, velocidad valida,
# sin falla externa y limites finitos. Con velocidad no valida o falla externa el Guardian ya declara
# falla: la asistencia lateral se retira igual (no hay limite "conservador" alternativo).
