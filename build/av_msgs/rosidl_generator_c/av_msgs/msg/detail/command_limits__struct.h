// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/CommandLimits.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__STRUCT_H_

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

/// Struct defined in msg/CommandLimits in the package av_msgs.
/**
  * Authority envelope for the current state. Enforced twice and independently:
  * controllers clamp their own output against these values, and
  * vehicle_interface applies a hard clamp before transmission. Neither
  * enforcement point sits in series with the other.
  *
  * lateral_authority and longitudinal_authority are booleans rather than zeroed
  * limits because "no lateral authority" and "steering command of zero" are
  * different physical states. At speed a zeroed steering command is itself a
  * hazard. When authority is false the relays should be open and the command
  * value is irrelevant.
 */
typedef struct av_msgs__msg__CommandLimits
{
  std_msgs__msg__Header header;
  uint16_t counter;
  /// m/s
  float max_speed;
  /// m/s^2, positive
  float max_accel;
  /// m/s^2, negative, braking authority limit
  float min_accel;
  /// m/s^2
  float max_lat_accel;
  /// rad, road wheel
  float max_steer_angle;
  /// rad/s, road wheel
  float max_steer_rate;
  bool lateral_authority;
  bool longitudinal_authority;
} av_msgs__msg__CommandLimits;

// Struct for a sequence of av_msgs__msg__CommandLimits.
typedef struct av_msgs__msg__CommandLimits__Sequence
{
  av_msgs__msg__CommandLimits * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__CommandLimits__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__STRUCT_H_
