# Limite de velocidad de la zona donde circula el vehiculo. Lo publica un nodo EXTERNO al Guardian
# (mapa, geovalla, etc.) y el Guardian lo consume. NO es un comando: es un dato que SOLO puede
# bajar el tope del Guardian (el Guardian nunca pasa de su max_longitudinal_speed_mps).
#
# Topico:  /zone/speed_limit
# QoS:     publicar RELIABLE, depth 10. El Guardian se suscribe BEST_EFFORT (compatible con ambos).
# Periodo: publicar a frecuencia FIJA (acordado 10 Hz) aunque el valor no cambie: el Guardian usa
#          la llegada de mensajes como latido. Si dejan de llegar (o valid=false), conserva el ultimo
#          valor `zone_hold_s` y despues usa su respaldo.
#
# Convenciones: SI. El Guardian mide la frescura con SU reloj (hora de llegada), no con header.stamp.

std_msgs/Header header     # stamp = instante de publicacion (reloj ROS); frame_id vacio
uint32 zone_id             # identificador de la zona (solo se registra; 0 = sin zona)
float32 limit_mps          # m/s, limite de velocidad de la zona. Debe ser finito y > 0
bool valid                 # false => el nodo de zona declara que NO tiene un limite confiable
