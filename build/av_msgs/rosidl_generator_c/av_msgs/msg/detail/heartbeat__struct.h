// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__HEARTBEAT__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__HEARTBEAT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'SOURCE_SUPERVISOR'.
enum
{
  av_msgs__msg__Heartbeat__SOURCE_SUPERVISOR = 0
};

/// Constant 'SOURCE_SPEEDGOAT'.
enum
{
  av_msgs__msg__Heartbeat__SOURCE_SPEEDGOAT = 1
};

/// Constant 'SOURCE_OTHER'.
enum
{
  av_msgs__msg__Heartbeat__SOURCE_OTHER = 255
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/Heartbeat in the package av_msgs.
/**
  * Generic liveness beacon. Presence is not sufficient: consumers MUST verify
  * that `counter` has incremented since the previous accepted message. A hung
  * publisher that keeps republishing an identical message still arrives on time.
 */
typedef struct av_msgs__msg__Heartbeat
{
  std_msgs__msg__Header header;
  uint8_t source;
  /// wraps at 65535, wrap is not a fault.
  ///   MUST be an integer type on the wire too.
  ///   The dictionary currently types
  ///   spdg_heartbeat as Float32; float32 holds
  ///   consecutive integers exactly only up to
  ///   2^24, so at 100 Hz the increment check
  ///   silently stops working after ~46 h of
  ///   continuous operation. See README.
  uint16_t counter;
  /// s, nominal period this source is beating at.
  ///   Rate still TBD by the low-level team.
  float publish_period;
} av_msgs__msg__Heartbeat;

// Struct for a sequence of av_msgs__msg__Heartbeat.
typedef struct av_msgs__msg__Heartbeat__Sequence
{
  av_msgs__msg__Heartbeat * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__Heartbeat__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__HEARTBEAT__STRUCT_H_
