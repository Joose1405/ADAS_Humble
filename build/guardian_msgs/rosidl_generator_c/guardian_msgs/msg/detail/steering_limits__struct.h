// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guardian_msgs:msg/SteeringLimits.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__STRUCT_H_
#define GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/SteeringLimits in the package guardian_msgs.
/**
  * Limites dinamicos de direccion para la asistencia lateral (conduccion manual, autonomous = 0).
  * Los calcula el Guardian en funcion de la velocidad y la aceleracion lateral permitida (0.3 g) y
  * los consume el puente ROS->CAN, que los manda a la Speedgoat (trama CAN pc_lat_limits, ID 201 propuesto).
  *
  * Topico:  /guardian/steering_limits
  * QoS:     publicar RELIABLE, depth 10. El puente se suscribe BEST_EFFORT (compatible con ambos).
  * Periodo: el del Guardian (50 Hz), SIEMPRE, tambien con enabled=false o con valid=false:
  *          la Speedgoat usa el CONTADOR como latido. Si el Guardian deja de publicar, el contador
  *          se congela y la Speedgoat declara la envolvente vencida.
  *
  * Convenciones (REP-103): angulos de RUEDA (no de volante ni de motor) en radianes, + izquierda.
  * La conversion a volante/motor (relacion de direccion, cero y signos) la hace la Speedgoat.
  * Son LIMITES ADMISIBLES, no posiciones objetivo: nunca se interpretan como un setpoint.
 */
typedef struct guardian_msgs__msg__SteeringLimits
{
  /// stamp = instante de publicacion (reloj ROS)
  std_msgs__msg__Header header;
  /// +1 por mensaje publicado (desborda 255 -> 0). Solo avanza si el Guardian publica
  uint8_t counter;
  /// true = Guardian habilitado (/guardian/enable) Y velocidad dentro del rango de la asistencia
  /// (>= lateral_min_speed_mps, con histeresis). false = la Speedgoat apaga la asistencia
  /// sin falla ni alerta (OFF/REL). Es la habilitacion lateral.
  bool lat_enable;
  /// false => NO usar los limites (ver reglas abajo); la Speedgoat retira la asistencia
  bool valid;
  /// rad, limite del lado izquierdo (>= 0)
  float limit_left_rad;
  /// rad, limite del lado derecho (<= 0)
  float limit_right_rad;
  /// rad, donde empieza la zona de aproximacion a la izquierda (0 <= zona <= limite)
  float zone_left_rad;
  /// rad, donde empieza la zona de aproximacion a la derecha (limite <= zona <= 0)
  float zone_right_rad;
  /// m/s, velocidad con la que se calcularon los limites (solo registro; NO va por CAN)
  float speed_used_mps;
} guardian_msgs__msg__SteeringLimits;

// Struct for a sequence of guardian_msgs__msg__SteeringLimits.
typedef struct guardian_msgs__msg__SteeringLimits__Sequence
{
  guardian_msgs__msg__SteeringLimits * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guardian_msgs__msg__SteeringLimits__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__STRUCT_H_
