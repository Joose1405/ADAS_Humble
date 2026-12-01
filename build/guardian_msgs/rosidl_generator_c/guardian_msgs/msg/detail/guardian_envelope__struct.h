// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guardian_msgs:msg/GuardianEnvelope.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__STRUCT_H_
#define GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'STATE_OFF'.
/**
  * bandera enabled = false: el Guardian NO limita nada (envolvente neutra)
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__STATE_OFF = 0
};

/// Constant 'STATE_INIT'.
/**
  * esperando la primera velocidad valida
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__STATE_INIT = 1
};

/// Constant 'STATE_NOMINAL'.
/**
  * supervisando con los limites normales
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__STATE_NOMINAL = 2
};

/// Constant 'STATE_LIMP'.
/**
  * modo limitado: el tope baja hasta el piso y espera reinicio explicito
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__STATE_LIMP = 3
};

/// Constant 'REASON_SPEED_STALE'.
/**
  * sin velocidad valida
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__REASON_SPEED_STALE = 1
};

/// Constant 'REASON_STEER_STALE'.
/**
  * sin demanda de direccion valida (solo degrada el suavizado)
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__REASON_STEER_STALE = 2
};

/// Constant 'REASON_EXTERNAL_FAULT'.
/**
  * falla declarada desde fuera
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__REASON_EXTERNAL_FAULT = 4
};

/// Constant 'REASON_DISABLED'.
/**
  * bandera enabled = false
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__REASON_DISABLED = 8
};

/// Constant 'REASON_LIMP_HOLD'.
/**
  * en LIMP, esperando reinicio explicito
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__REASON_LIMP_HOLD = 16
};

/// Constant 'REASON_ZONE_STALE'.
/**
  * limite de zona sin dato valido/fresco (informativo; no lleva a LIMP)
 */
enum
{
  guardian_msgs__msg__GuardianEnvelope__REASON_ZONE_STALE = 32
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/GuardianEnvelope in the package guardian_msgs.
/**
  * Envolvente de seguridad calculada por el Guardian (v3). NO es un comando de conduccion:
  * son TOPES que el actuador debe respetar. Solo puede restringir (nunca suma aceleracion,
  * nunca pide mas direccion de la que pide el conductor).
  *
  * Publicado a frecuencia FIJA (aunque nada cambie), para que un Guardian colgado se note
  * como un `counter` que no sube y no como silencio ambiguo. El consumidor debe verificar
  * que `counter` incremento desde el mensaje anterior.
  *
  * Convenciones (REP-103): angulos de RUEDA en rad, positivo a la izquierda; SI.
 */
typedef struct guardian_msgs__msg__GuardianEnvelope
{
  /// stamp = instante del calculo (reloj ROS); frame_id vacio
  std_msgs__msg__Header header;
  /// DEBE subir en cada mensaje
  uint16_t counter;
  /// STATE_*
  uint8_t state;
  /// false => envolvente neutra (OFF); no aplicar nada
  bool active;
  /// mascara de REASON_*
  uint16_t reason;
  /// m/s, velocidad corregida usada (ultima valida)
  float speed;
  /// m/s, tope de velocidad. Primario: el actuador lo hace cumplir
  float speed_cap;
  /// m/s^2 <= 0, peticion de freno mientras el Guardian vive (auxiliar)
  float brake_request;
  /// rad de rueda >= 0, tope duro de |angulo|
  float steer_limit;
  /// rad de rueda con signo: la demanda ya suavizada (NaN si no hay demanda)
  float steer_shaped;
  /// rad/s de rueda
  float steer_rate_limit;
  bool speed_limit_active;
  bool lateral_limit_active;
} guardian_msgs__msg__GuardianEnvelope;

// Struct for a sequence of guardian_msgs__msg__GuardianEnvelope.
typedef struct guardian_msgs__msg__GuardianEnvelope__Sequence
{
  guardian_msgs__msg__GuardianEnvelope * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guardian_msgs__msg__GuardianEnvelope__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__STRUCT_H_
