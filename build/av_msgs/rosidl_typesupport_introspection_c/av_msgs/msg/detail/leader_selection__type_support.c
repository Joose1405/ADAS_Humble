// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "av_msgs/msg/detail/leader_selection__rosidl_typesupport_introspection_c.h"
#include "av_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "av_msgs/msg/detail/leader_selection__functions.h"
#include "av_msgs/msg/detail/leader_selection__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `candidates`
#include "av_msgs/msg/leader_candidate.h"
// Member `candidates`
#include "av_msgs/msg/detail/leader_candidate__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  av_msgs__msg__LeaderSelection__init(message_memory);
}

void av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_fini_function(void * message_memory)
{
  av_msgs__msg__LeaderSelection__fini(message_memory);
}

size_t av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__size_function__LeaderSelection__candidates(
  const void * untyped_member)
{
  const av_msgs__msg__LeaderCandidate__Sequence * member =
    (const av_msgs__msg__LeaderCandidate__Sequence *)(untyped_member);
  return member->size;
}

const void * av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__get_const_function__LeaderSelection__candidates(
  const void * untyped_member, size_t index)
{
  const av_msgs__msg__LeaderCandidate__Sequence * member =
    (const av_msgs__msg__LeaderCandidate__Sequence *)(untyped_member);
  return &member->data[index];
}

void * av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__get_function__LeaderSelection__candidates(
  void * untyped_member, size_t index)
{
  av_msgs__msg__LeaderCandidate__Sequence * member =
    (av_msgs__msg__LeaderCandidate__Sequence *)(untyped_member);
  return &member->data[index];
}

void av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__fetch_function__LeaderSelection__candidates(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const av_msgs__msg__LeaderCandidate * item =
    ((const av_msgs__msg__LeaderCandidate *)
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__get_const_function__LeaderSelection__candidates(untyped_member, index));
  av_msgs__msg__LeaderCandidate * value =
    (av_msgs__msg__LeaderCandidate *)(untyped_value);
  *value = *item;
}

void av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__assign_function__LeaderSelection__candidates(
  void * untyped_member, size_t index, const void * untyped_value)
{
  av_msgs__msg__LeaderCandidate * item =
    ((av_msgs__msg__LeaderCandidate *)
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__get_function__LeaderSelection__candidates(untyped_member, index));
  const av_msgs__msg__LeaderCandidate * value =
    (const av_msgs__msg__LeaderCandidate *)(untyped_value);
  *item = *value;
}

bool av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__resize_function__LeaderSelection__candidates(
  void * untyped_member, size_t size)
{
  av_msgs__msg__LeaderCandidate__Sequence * member =
    (av_msgs__msg__LeaderCandidate__Sequence *)(untyped_member);
  av_msgs__msg__LeaderCandidate__Sequence__fini(member);
  return av_msgs__msg__LeaderCandidate__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_member_array[20] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "designated_track_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, designated_track_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "designation_valid",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, designation_valid),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gate_passed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, gate_passed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "in_path_gate_passed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, in_path_gate_passed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "confidence_gate_passed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, confidence_gate_passed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lock_score",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, lock_score),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "dwell_cycles",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, dwell_cycles),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "dwell_required",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, dwell_required),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "runner_up_margin",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, runner_up_margin),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "path_predictor",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, path_predictor),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "trail_length",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, trail_length),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "track_id_changed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, track_id_changed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "previous_track_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, previous_track_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "candidates",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    8,  // array size
    true,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, candidates),  // bytes offset in struct
    NULL,  // default value
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__size_function__LeaderSelection__candidates,  // size() function pointer
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__get_const_function__LeaderSelection__candidates,  // get_const(index) function pointer
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__get_function__LeaderSelection__candidates,  // get(index) function pointer
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__fetch_function__LeaderSelection__candidates,  // fetch(index, &value) function pointer
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__assign_function__LeaderSelection__candidates,  // assign(index, value) function pointer
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__resize_function__LeaderSelection__candidates  // resize(index) function pointer
  },
  {
    "armed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, armed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "proposed_track_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, proposed_track_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "proposal_dwell_cycles",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, proposal_dwell_cycles),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "proposal_ready",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__LeaderSelection, proposal_ready),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_members = {
  "av_msgs__msg",  // message namespace
  "LeaderSelection",  // message name
  20,  // number of fields
  sizeof(av_msgs__msg__LeaderSelection),
  av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_member_array,  // message members
  av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_init_function,  // function to initialize message memory (memory has to be allocated)
  av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_type_support_handle = {
  0,
  &av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_av_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, av_msgs, msg, LeaderSelection)() {
  av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_member_array[15].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, av_msgs, msg, LeaderCandidate)();
  if (!av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_type_support_handle.typesupport_identifier) {
    av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &av_msgs__msg__LeaderSelection__rosidl_typesupport_introspection_c__LeaderSelection_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
