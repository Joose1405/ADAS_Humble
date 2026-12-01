// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/ActuatorReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__STRUCT_H_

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

/// Struct defined in msg/ActuatorReport in the package av_msgs.
/**
  * Measured actuator positions.
  *
  *   throttle_position <- sens_throttle
  *   brake_position    <- sens_brake
  *   commanded_velocity <- velocity_report (Speedgoat's echo of the speed
  *                         command it is tracking)
  *
  * MVP SCOPE: no commanded throttle or brake position. The Speedgoat closes
  * those loops internally and the PC commands velocity or acceleration, not
  * pedal position, so a pedal-level command echo would have nothing to compare
  * against on this side.
  *
  * Measurement only. Authority lives in
  * VehicleStatus.longitudinal_output_active.
 */
typedef struct av_msgs__msg__ActuatorReport
{
  std_msgs__msg__Header header;
  /// 0.0 to 1.0. See README: normalisation basis
  float throttle_position;
  /// 0.0 to 1.0
  float brake_position;
  /// m/s, Speedgoat's echo of its tracked command
  float commanded_velocity;
  bool valid;
} av_msgs__msg__ActuatorReport;

// Struct for a sequence of av_msgs__msg__ActuatorReport.
typedef struct av_msgs__msg__ActuatorReport__Sequence
{
  av_msgs__msg__ActuatorReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__ActuatorReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__STRUCT_H_
