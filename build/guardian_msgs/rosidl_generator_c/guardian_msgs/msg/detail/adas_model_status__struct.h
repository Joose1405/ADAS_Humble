// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__STRUCT_H_
#define GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'MODE_DISABLED'.
/**
  * adas_enable=false (desactivacion explicita): libera, sin LIMP
 */
enum
{
  guardian_msgs__msg__AdasModelStatus__MODE_DISABLED = 0
};

/// Constant 'MODE_STANDBY'.
/**
  * esperando envolvente (gracia) o el Guardian reporta OFF / INIT
 */
enum
{
  guardian_msgs__msg__AdasModelStatus__MODE_STANDBY = 1
};

/// Constant 'MODE_NOMINAL'.
enum
{
  guardian_msgs__msg__AdasModelStatus__MODE_NOMINAL = 2
};

/// Constant 'MODE_LIMP'.
/**
  * el Guardian reporta LIMP, o candado propio por perdida de comunicacion
 */
enum
{
  guardian_msgs__msg__AdasModelStatus__MODE_LIMP = 3
};

/// Constant 'MODE_EXCLUDED'.
/**
  * adas_enable=true con autonomous=true: se descarta
 */
enum
{
  guardian_msgs__msg__AdasModelStatus__MODE_EXCLUDED = 4
};

/// Constant 'CAUSE_ADAS_DISABLED'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_ADAS_DISABLED = 1ul
};

/// Constant 'CAUSE_AUTONOMOUS'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_AUTONOMOUS = 2ul
};

/// Constant 'CAUSE_AWAIT_ENVELOPE'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_AWAIT_ENVELOPE = 4ul
};

/// Constant 'CAUSE_COMM_LOSS'.
/**
  * no llega ningun mensaje en t_env
 */
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_COMM_LOSS = 8ul
};

/// Constant 'CAUSE_COUNTER_STALL'.
/**
  * llegan mensajes, el contador no avanza / resincronizando
 */
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_COUNTER_STALL = 16ul
};

/// Constant 'CAUSE_INVALID_VALUES'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_INVALID_VALUES = 32ul
};

/// Constant 'CAUSE_GUARDIAN_OFF'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_GUARDIAN_OFF = 64ul
};

/// Constant 'CAUSE_GUARDIAN_INIT'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_GUARDIAN_INIT = 128ul
};

/// Constant 'CAUSE_GUARDIAN_LIMP'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_GUARDIAN_LIMP = 256ul
};

/// Constant 'CAUSE_GUARDIAN_SPEED_STALE'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_GUARDIAN_SPEED_STALE = 512ul
};

/// Constant 'CAUSE_LIMP_LATCHED'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_LIMP_LATCHED = 1024ul
};

/// Constant 'CAUSE_RECOVERING'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_RECOVERING = 2048ul
};

/// Constant 'CAUSE_MODEL_SPEED_INVALID'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_MODEL_SPEED_INVALID = 4096ul
};

/// Constant 'CAUSE_DRIVER_BRAKE'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_DRIVER_BRAKE = 8192ul
};

/// Constant 'CAUSE_RESET_IGNORED'.
enum
{
  guardian_msgs__msg__AdasModelStatus__CAUSE_RESET_IGNORED = 16384ul
};

/// Constant 'GUARDIAN_STATE_UNKNOWN'.
enum
{
  guardian_msgs__msg__AdasModelStatus__GUARDIAN_STATE_UNKNOWN = 255
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/AdasModelStatus in the package guardian_msgs.
/**
  * Estado del Speedgoat ADAS SIMULADO (speedgoat_adas_mock_node). SOLO PRUEBAS en lazo abierto.
  * No es un comando para el vehiculo. brake_applied es la SOLICITUD del modelo; no se aplica a nada.
  * Los valores de modo y causa son los de speedgoat_adas_model.hpp (el nodo lo comprueba al compilar).
 */
typedef struct guardian_msgs__msg__AdasModelStatus
{
  /// stamp = reloj del nodo mock al calcular
  std_msgs__msg__Header header;
  uint8_t mode;
  uint32_t cause;
  bool adas_enable;
  bool autonomous;
  bool envelope_fresh;
  bool envelope_ever_trusted;
  /// s desde el ultimo avance valido del contador; -1 si nunca
  float envelope_age_s;
  /// de la ultima envolvente confiable (255 = ninguna)
  uint8_t guardian_state;
  bool guardian_active;
  uint16_t guardian_reason;
  /// velocidad medida del bag fresca y numerica
  bool v_valid;
  /// m/s (NaN si no valida)
  float v_meas;
  bool driver_braking;
  bool driver_brake_valid;
  /// m/s
  float speed_cap_used;
  /// solicitud tal como llego en la envolvente (NaN si no hay confiable)
  float brake_env;
  /// calculo propio, diagnostico (NaN si no aplica)
  float brake_own_law;
  /// tras limites propios y prioridad del conductor, antes de rampas
  float brake_target;
  /// SOLICITUD FINAL del modelo (<= 0), tras rampas
  float brake_applied;
  uint32_t rx_count;
  uint32_t rx_invalid;
  uint32_t rx_repeat;
  uint32_t rx_anomaly;
} guardian_msgs__msg__AdasModelStatus;

// Struct for a sequence of guardian_msgs__msg__AdasModelStatus.
typedef struct guardian_msgs__msg__AdasModelStatus__Sequence
{
  guardian_msgs__msg__AdasModelStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guardian_msgs__msg__AdasModelStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__STRUCT_H_
