# Estado del Speedgoat ADAS SIMULADO (speedgoat_adas_mock_node). SOLO PRUEBAS en lazo abierto.
# No es un comando para el vehiculo. brake_applied es la SOLICITUD del modelo; no se aplica a nada.
# Los valores de modo y causa son los de speedgoat_adas_model.hpp (el nodo lo comprueba al compilar).

uint8 MODE_DISABLED=0      # adas_enable=false (desactivacion explicita): libera, sin LIMP
uint8 MODE_STANDBY=1       # esperando envolvente (gracia) o el Guardian reporta OFF / INIT
uint8 MODE_NOMINAL=2
uint8 MODE_LIMP=3          # el Guardian reporta LIMP, o candado propio por perdida de comunicacion
uint8 MODE_EXCLUDED=4      # adas_enable=true con autonomous=true: se descarta

uint32 CAUSE_ADAS_DISABLED=1
uint32 CAUSE_AUTONOMOUS=2
uint32 CAUSE_AWAIT_ENVELOPE=4
uint32 CAUSE_COMM_LOSS=8              # no llega ningun mensaje en t_env
uint32 CAUSE_COUNTER_STALL=16         # llegan mensajes, el contador no avanza / resincronizando
uint32 CAUSE_INVALID_VALUES=32
uint32 CAUSE_GUARDIAN_OFF=64
uint32 CAUSE_GUARDIAN_INIT=128
uint32 CAUSE_GUARDIAN_LIMP=256
uint32 CAUSE_GUARDIAN_SPEED_STALE=512
uint32 CAUSE_LIMP_LATCHED=1024
uint32 CAUSE_RECOVERING=2048
uint32 CAUSE_MODEL_SPEED_INVALID=4096
uint32 CAUSE_DRIVER_BRAKE=8192
uint32 CAUSE_RESET_IGNORED=16384

uint8 GUARDIAN_STATE_UNKNOWN=255

std_msgs/Header header          # stamp = reloj del nodo mock al calcular

uint8 mode
uint32 cause

bool adas_enable
bool autonomous

bool envelope_fresh
bool envelope_ever_trusted
float32 envelope_age_s          # s desde el ultimo avance valido del contador; -1 si nunca
uint8 guardian_state            # de la ultima envolvente confiable (255 = ninguna)
bool guardian_active
uint16 guardian_reason

bool v_valid                    # velocidad medida del bag fresca y numerica
float32 v_meas                  # m/s (NaN si no valida)
bool driver_braking
bool driver_brake_valid

float32 speed_cap_used          # m/s
float32 brake_env               # solicitud tal como llego en la envolvente (NaN si no hay confiable)
float32 brake_own_law           # calculo propio, diagnostico (NaN si no aplica)
float32 brake_target            # tras limites propios y prioridad del conductor, antes de rampas
float32 brake_applied           # SOLICITUD FINAL del modelo (<= 0), tras rampas

uint32 rx_count
uint32 rx_invalid
uint32 rx_repeat
uint32 rx_anomaly
