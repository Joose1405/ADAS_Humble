// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from guardian_msgs:msg/ZoneSpeedLimit.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__STRUCT_H_
#define GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__STRUCT_H_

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

/// Struct defined in msg/ZoneSpeedLimit in the package guardian_msgs.
/**
  * Limite de velocidad de la zona donde circula el vehiculo. Lo publica un nodo EXTERNO al Guardian
  * (mapa, geovalla, etc.) y el Guardian lo consume. NO es un comando: es un dato que SOLO puede
  * bajar el tope del Guardian (el Guardian nunca pasa de su max_longitudinal_speed_mps).
  *
  * Topico:  /zone/speed_limit
  * QoS:     publicar RELIABLE, depth 10. El Guardian se suscribe BEST_EFFORT (compatible con ambos).
  * Periodo: publicar a frecuencia FIJA (acordado 10 Hz) aunque el valor no cambie: el Guardian usa
  *          la llegada de mensajes como latido. Si dejan de llegar (o valid=false), conserva el ultimo
  *          valor `zone_hold_s` y despues usa su respaldo.
  *
  * Convenciones: SI. El Guardian mide la frescura con SU reloj (hora de llegada), no con header.stamp.
 */
typedef struct guardian_msgs__msg__ZoneSpeedLimit
{
  /// stamp = instante de publicacion (reloj ROS); frame_id vacio
  std_msgs__msg__Header header;
  /// identificador de la zona (solo se registra; 0 = sin zona)
  uint32_t zone_id;
  /// m/s, limite de velocidad de la zona. Debe ser finito y > 0
  float limit_mps;
  /// false => el nodo de zona declara que NO tiene un limite confiable
  bool valid;
} guardian_msgs__msg__ZoneSpeedLimit;

// Struct for a sequence of guardian_msgs__msg__ZoneSpeedLimit.
typedef struct guardian_msgs__msg__ZoneSpeedLimit__Sequence
{
  guardian_msgs__msg__ZoneSpeedLimit * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} guardian_msgs__msg__ZoneSpeedLimit__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__STRUCT_H_
