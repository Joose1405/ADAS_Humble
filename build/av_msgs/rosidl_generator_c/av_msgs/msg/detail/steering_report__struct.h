// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/SteeringReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_H_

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

/// Struct defined in msg/SteeringReport in the package av_msgs.
/**
  * Measured steering state. Closes the loop for Stanley.
  *
  * UNITS -- ROAD WHEEL, NOT COLUMN. CONFIRMED: sens_steer_angle on the wire is
  * the STEERING COLUMN angle. Everything in ROS is road-wheel angle, matching
  * Stanley's kinematic bicycle model and ROS convention. vehicle_interface owns
  * the conversion in both directions, so the steering ratio lives in exactly one
  * node as a parameter.
  *
  *   wire (column)  <--- ratio --->  ROS (road wheel)
  *   ~±7.8 rad lock                  ~±0.52 rad lock
  *
  * THE RATIO MAY NOT BE A CONSTANT. Variable-ratio racks are common; if this
  * vehicle has one, a scalar is wrong at large angles and a lookup table is
  * needed. Measure it on the bench rather than taking it from a spec sheet.
  *
  *   angle            <- sens_steer_angle, converted to road wheel
  *   commanded_angle  <- steering_report, converted to road wheel. This is the
  *                       Speedgoat's echo of what it is tracking, NOT what the
  *                       PC sent -- divergence indicates the link or the
  *                       validity check dropped something.
  *
  * MVP SCOPE: `rate` and `torque` absent. Override is detected Speedgoat-side
  * and reported via VehicleStatus.deactivation_reason.
  *
  * Measurement only. Authority state lives in VehicleStatus.
 */
typedef struct av_msgs__msg__SteeringReport
{
  std_msgs__msg__Header header;
  /// rad, ROAD WHEEL, left positive (REP-103)
  float angle;
  /// rad, ROAD WHEEL, Speedgoat's tracked command
  float commanded_angle;
  bool valid;
} av_msgs__msg__SteeringReport;

// Struct for a sequence of av_msgs__msg__SteeringReport.
typedef struct av_msgs__msg__SteeringReport__Sequence
{
  av_msgs__msg__SteeringReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__SteeringReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__STEERING_REPORT__STRUCT_H_
