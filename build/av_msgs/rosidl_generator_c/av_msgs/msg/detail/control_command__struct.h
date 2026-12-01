// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'MODE_NONE'.
/**
  * no longitudinal authority
 */
enum
{
  av_msgs__msg__ControlCommand__MODE_NONE = 0
};

/// Constant 'MODE_VELOCITY'.
/**
  * track target_velocity
 */
enum
{
  av_msgs__msg__ControlCommand__MODE_VELOCITY = 1
};

/// Constant 'MODE_ACCELERATION'.
/**
  * track target_accel
 */
enum
{
  av_msgs__msg__ControlCommand__MODE_ACCELERATION = 2
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/ControlCommand in the package av_msgs.
/**
  * High-level control to vehicle_interface to Speedgoat.
  *
  * `control_mode` resolves the velocity-versus-acceleration authority question
  * by construction: the Speedgoat reads one field to know which command is live,
  * rather than relying on a documented convention that eventually gets violated.
  *
  * `lateral_active` is the lateral counterpart. Without it the Speedgoat cannot
  * distinguish "hold zero steer" from "no lateral authority", which are
  * different physical states. CommandLimits.lateral_authority never crosses the
  * boundary — vehicle_interface consumes it and clamps locally — so the
  * distinction has to travel with the command.
  *
  * Published at a FIXED rate regardless of whether new inputs arrived, so that
  * a stalled upstream shows as a stalled counter rather than as silence that
  * could equally mean "nothing to say".
 */
typedef struct av_msgs__msg__ControlCommand
{
  std_msgs__msg__Header header;
  /// <- pc_stamp_ns. Freshly sampled from a
  ///   MONOTONIC clock every transmission. Doubles
  ///   as the staleness token: a hung sender
  ///   repeating a datagram repeats the stamp, so
  ///   a separate counter is not required PROVIDED
  ///   the clock cannot step backwards. If the
  ///   stamp comes from the ROS clock, it can, and
  ///   a counter is needed after all.
  uint64_t pc_stamp_ns;
  /// MUST increment every message
  uint16_t counter;
  uint8_t control_mode;
  /// false -> hold at measured angle (MVP, software)
  ///   -> release steering (once per-axis lands)
  bool lateral_active;
  /// rad, ROAD WHEEL, left positive (REP-103).
  ///   The WIRE carries COLUMN angle;
  ///   vehicle_interface applies the ratio. See
  ///   SteeringReport for why the split is there.
  float steering_angle;
  /// rad/s, feedforward, 0 if unused
  float steering_rate;
  /// m/s, valid when control_mode is MODE_VELOCITY
  float target_velocity;
  /// m/s^2, valid when control_mode is MODE_ACCELERATION
  float target_accel;
} av_msgs__msg__ControlCommand;

// Struct for a sequence of av_msgs__msg__ControlCommand.
typedef struct av_msgs__msg__ControlCommand__Sequence
{
  av_msgs__msg__ControlCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__ControlCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_
