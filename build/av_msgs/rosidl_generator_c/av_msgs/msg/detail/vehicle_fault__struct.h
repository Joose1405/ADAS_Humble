// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/VehicleFault.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'NONE'.
enum
{
  av_msgs__msg__VehicleFault__NONE = 0ul
};

/// Constant 'DEADMAN_TIMEOUT'.
/**
  * enable counter failed to increment
 */
enum
{
  av_msgs__msg__VehicleFault__DEADMAN_TIMEOUT = 1ul
};

/// Constant 'COMMAND_INVALID'.
/**
  * NaN, out of range, or rate violation
 */
enum
{
  av_msgs__msg__VehicleFault__COMMAND_INVALID = 2ul
};

/// Constant 'STEERING_DIVERGENCE'.
/**
  * commanded vs measured steering mismatch
 */
enum
{
  av_msgs__msg__VehicleFault__STEERING_DIVERGENCE = 4ul
};

/// Constant 'ACTUATOR_OVERCURRENT'.
enum
{
  av_msgs__msg__VehicleFault__ACTUATOR_OVERCURRENT = 8ul
};

/// Constant 'ACTUATOR_TIMEOUT'.
/**
  * no response from an actuator
 */
enum
{
  av_msgs__msg__VehicleFault__ACTUATOR_TIMEOUT = 16ul
};

/// Constant 'RELAY_MISMATCH'.
/**
  * output stage active with the relay open,
  *   persisting beyond the settling threshold
 */
enum
{
  av_msgs__msg__VehicleFault__RELAY_MISMATCH = 32ul
};

/// Constant 'SELFTEST_FAILED'.
enum
{
  av_msgs__msg__VehicleFault__SELFTEST_FAILED = 64ul
};

/// Constant 'SENSOR_INVALID'.
/**
  * wheel speed or IMU signal implausible
 */
enum
{
  av_msgs__msg__VehicleFault__SENSOR_INVALID = 128ul
};

/// Constant 'ESTOP_ASSERTED'.
enum
{
  av_msgs__msg__VehicleFault__ESTOP_ASSERTED = 256ul
};

/// Constant 'OVERRUN'.
/**
  * safety task missed its deadline
 */
enum
{
  av_msgs__msg__VehicleFault__OVERRUN = 512ul
};

/// Struct defined in msg/VehicleFault in the package av_msgs.
/**
  * SUPERSEDED for the Speedgoat interface. The updated dictionary defines
  * sys_fault_status as a flat UInt8 CODE with six values, not a bitmask, so
  * VehicleStatus.fault_code carries it directly and this mask is unused on
  * that path. Retained because a bitmask remains the right shape if the
  * low-level team ever needs to report two simultaneous faults -- which a
  * single code cannot do, and which is raised as an open question.
  *
  * Bit mask of faults reported by the Speedgoat real-time target. These are
  * conditions the Speedgoat detects and acts on itself; the high-level computer
  * observes them but has no authority over them.
 */
typedef struct av_msgs__msg__VehicleFault
{
  uint32_t mask;
} av_msgs__msg__VehicleFault;

// Struct for a sequence of av_msgs__msg__VehicleFault.
typedef struct av_msgs__msg__VehicleFault__Sequence
{
  av_msgs__msg__VehicleFault * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__VehicleFault__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__STRUCT_H_
