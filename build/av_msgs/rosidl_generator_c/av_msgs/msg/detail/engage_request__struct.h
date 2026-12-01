// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/EngageRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'REQUEST_NONE'.
enum
{
  av_msgs__msg__EngageRequest__REQUEST_NONE = 0
};

/// Constant 'REQUEST_ARM'.
/**
  * energise the actuators. Only consumed when
  *   operator_arm_required is set; ignored
  *   under the automatic policy.
 */
enum
{
  av_msgs__msg__EngageRequest__REQUEST_ARM = 5
};

/// Constant 'REQUEST_DISARM'.
/**
  * open the relays. Valid in ARMING, ACQUIRING
  *   and READY under BOTH policies -- otherwise
  *   automatic arming means armed until the
  *   node is killed.
 */
enum
{
  av_msgs__msg__EngageRequest__REQUEST_DISARM = 6
};

/// Constant 'REQUEST_ENGAGE'.
enum
{
  av_msgs__msg__EngageRequest__REQUEST_ENGAGE = 1
};

/// Constant 'REQUEST_DISENGAGE'.
enum
{
  av_msgs__msg__EngageRequest__REQUEST_DISENGAGE = 2
};

/// Constant 'REQUEST_ACKNOWLEDGE'.
/**
  * driver confirms standstill handover
 */
enum
{
  av_msgs__msg__EngageRequest__REQUEST_ACKNOWLEDGE = 3
};

/// Constant 'REQUEST_RESET'.
/**
  * clears a latched state, only valid from idle
 */
enum
{
  av_msgs__msg__EngageRequest__REQUEST_RESET = 4
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'operator_id'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/EngageRequest in the package av_msgs.
/**
  * Operator interface to supervisor. Software cannot give control away, only
  * request it, so ACKNOWLEDGE and RESET are distinct from DISENGAGE.
 */
typedef struct av_msgs__msg__EngageRequest
{
  std_msgs__msg__Header header;
  uint8_t request;
  rosidl_runtime_c__String operator_id;
} av_msgs__msg__EngageRequest;

// Struct for a sequence of av_msgs__msg__EngageRequest.
typedef struct av_msgs__msg__EngageRequest__Sequence
{
  av_msgs__msg__EngageRequest * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__EngageRequest__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__STRUCT_H_
