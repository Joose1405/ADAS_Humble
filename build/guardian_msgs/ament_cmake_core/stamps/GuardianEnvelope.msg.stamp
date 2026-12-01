# Envolvente de seguridad calculada por el Guardian (v3). NO es un comando de conduccion:
# son TOPES que el actuador debe respetar. Solo puede restringir (nunca suma aceleracion,
# nunca pide mas direccion de la que pide el conductor).
#
# Publicado a frecuencia FIJA (aunque nada cambie), para que un Guardian colgado se note
# como un `counter` que no sube y no como silencio ambiguo. El consumidor debe verificar
# que `counter` incremento desde el mensaje anterior.
#
# Convenciones (REP-103): angulos de RUEDA en rad, positivo a la izquierda; SI.

uint8 STATE_OFF=0       # bandera enabled = false: el Guardian NO limita nada (envolvente neutra)
uint8 STATE_INIT=1      # esperando la primera velocidad valida
uint8 STATE_NOMINAL=2   # supervisando con los limites normales
uint8 STATE_LIMP=3      # modo limitado: el tope baja hasta el piso y espera reinicio explicito

uint16 REASON_SPEED_STALE=1      # sin velocidad valida
uint16 REASON_STEER_STALE=2      # sin demanda de direccion valida (solo degrada el suavizado)
uint16 REASON_EXTERNAL_FAULT=4   # falla declarada desde fuera
uint16 REASON_DISABLED=8         # bandera enabled = false
uint16 REASON_LIMP_HOLD=16       # en LIMP, esperando reinicio explicito
uint16 REASON_ZONE_STALE=32      # limite de zona sin dato valido/fresco (informativo; no lleva a LIMP)

std_msgs/Header header           # stamp = instante del calculo (reloj ROS); frame_id vacio
uint16 counter                   # DEBE subir en cada mensaje
uint8 state                      # STATE_*
bool active                      # false => envolvente neutra (OFF); no aplicar nada
uint16 reason                    # mascara de REASON_*
float32 speed                    # m/s, velocidad corregida usada (ultima valida)
float32 speed_cap                # m/s, tope de velocidad. Primario: el actuador lo hace cumplir
float32 brake_request            # m/s^2 <= 0, peticion de freno mientras el Guardian vive (auxiliar)
float32 steer_limit              # rad de rueda >= 0, tope duro de |angulo|
float32 steer_shaped             # rad de rueda con signo: la demanda ya suavizada (NaN si no hay demanda)
float32 steer_rate_limit         # rad/s de rueda
bool speed_limit_active
bool lateral_limit_active
