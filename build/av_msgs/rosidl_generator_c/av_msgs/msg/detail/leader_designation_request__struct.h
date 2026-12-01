// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from av_msgs:msg/LeaderDesignationRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__STRUCT_H_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'ACTION_NONE'.
enum
{
  av_msgs__msg__LeaderDesignationRequest__ACTION_NONE = 0
};

/// Constant 'ACTION_DESIGNATE'.
enum
{
  av_msgs__msg__LeaderDesignationRequest__ACTION_DESIGNATE = 1
};

/// Constant 'ACTION_CLEAR'.
/**
  * drop the designation, return to NONE
 */
enum
{
  av_msgs__msg__LeaderDesignationRequest__ACTION_CLEAR = 2
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'track_created'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'operator_id'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/LeaderDesignationRequest in the package av_msgs.
/**
  * Operator interface to leader_selector. The human picks the leader.
  *
  * snapshot_id matters more than it looks. The operator points at a DISPLAY,
  * which is already one pipeline latency old by the time they touch it. The
  * selector must validate the pick against the frame the operator actually saw,
  * not against the current frame -- otherwise a track that appeared or moved in
  * between silently changes what was designated.
 */
typedef struct av_msgs__msg__LeaderDesignationRequest
{
  std_msgs__msg__Header header;
  uint8_t action;
  uint32_t track_id;
  /// from the displayed snapshot
  builtin_interfaces__msg__Time track_created;
  /// which object-list frame was displayed
  uint32_t snapshot_id;
  rosidl_runtime_c__String operator_id;
} av_msgs__msg__LeaderDesignationRequest;

// Struct for a sequence of av_msgs__msg__LeaderDesignationRequest.
typedef struct av_msgs__msg__LeaderDesignationRequest__Sequence
{
  av_msgs__msg__LeaderDesignationRequest * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} av_msgs__msg__LeaderDesignationRequest__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__STRUCT_H_
