// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/VelocityReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__STRUCT_H_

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

/// Struct defined in msg/VelocityReport in the package av_msgs.
/**
  * Vehicle-frame velocity estimated on the Speedgoat from wheel speeds and
  * inertial signals. Available under GNSS loss, so it remains usable as a CACC
  * and localization input in degraded modes.
 */
typedef struct av_msgs__msg__VelocityReport
{
  std_msgs__msg__Header header;
  /// m/s, x forward
  float longitudinal_velocity;
  /// m/s, y left
  float lateral_velocity;
  /// rad/s, counter-clockwise positive
  float yaw_rate;
  bool valid;
} av_msgs__msg__VelocityReport;

// Struct for a sequence of av_msgs__msg__VelocityReport.
typedef struct av_msgs__msg__VelocityReport__Sequence
{
  av_msgs__msg__VelocityReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__VelocityReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__STRUCT_H_
