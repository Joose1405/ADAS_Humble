// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/TakeoverRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'URGENCY_NONE'.
enum
{
  av_msgs__msg__TakeoverRequest__URGENCY_NONE = 0
};

/// Constant 'URGENCY_ADVISORY'.
/**
  * informational, no action required yet
 */
enum
{
  av_msgs__msg__TakeoverRequest__URGENCY_ADVISORY = 1
};

/// Constant 'URGENCY_REQUESTED'.
/**
  * take over when able
 */
enum
{
  av_msgs__msg__TakeoverRequest__URGENCY_REQUESTED = 2
};

/// Constant 'URGENCY_IMMEDIATE'.
/**
  * take over now, stop manoeuvre under way
 */
enum
{
  av_msgs__msg__TakeoverRequest__URGENCY_IMMEDIATE = 3
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'reason'
#include "av_msgs/msg/detail/reason__struct.h"
// Member 'deadline'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/TakeoverRequest in the package av_msgs.
/**
  * Supervisor to operator interface. Confirmation of handover comes from a
  * detected driver override, never from `deadline` expiring: if the deadline
  * passes with no override, the stop manoeuvre continues to standstill.
 */
typedef struct av_msgs__msg__TakeoverRequest
{
  std_msgs__msg__Header header;
  bool active;
  uint8_t urgency;
  /// originates in the SystemState transition
  av_msgs__msg__Reason reason;
  builtin_interfaces__msg__Time deadline;
  /// s, negative once the deadline has passed
  float time_remaining;
} av_msgs__msg__TakeoverRequest;

// Struct for a sequence of av_msgs__msg__TakeoverRequest.
typedef struct av_msgs__msg__TakeoverRequest__Sequence
{
  av_msgs__msg__TakeoverRequest * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__TakeoverRequest__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__STRUCT_H_
