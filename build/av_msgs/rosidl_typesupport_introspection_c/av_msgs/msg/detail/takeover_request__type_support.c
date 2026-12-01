// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from av_msgs:msg/TakeoverRequest.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "av_msgs/msg/detail/takeover_request__rosidl_typesupport_introspection_c.h"
#include "av_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "av_msgs/msg/detail/takeover_request__functions.h"
#include "av_msgs/msg/detail/takeover_request__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `reason`
#include "av_msgs/msg/reason.h"
// Member `reason`
#include "av_msgs/msg/detail/reason__rosidl_typesupport_introspection_c.h"
// Member `deadline`
#include "builtin_interfaces/msg/time.h"
// Member `deadline`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  av_msgs__msg__TakeoverRequest__init(message_memory);
}

void av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_fini_function(void * message_memory)
{
  av_msgs__msg__TakeoverRequest__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__TakeoverRequest, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "active",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__TakeoverRequest, active),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "urgency",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__TakeoverRequest, urgency),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "reason",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__TakeoverRequest, reason),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "deadline",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__TakeoverRequest, deadline),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "time_remaining",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__TakeoverRequest, time_remaining),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_members = {
  "av_msgs__msg",  // message namespace
  "TakeoverRequest",  // message name
  6,  // number of fields
  sizeof(av_msgs__msg__TakeoverRequest),
  av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_member_array,  // message members
  av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_init_function,  // function to initialize message memory (memory has to be allocated)
  av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_type_support_handle = {
  0,
  &av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_av_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, av_msgs, msg, TakeoverRequest)() {
  av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, av_msgs, msg, Reason)();
  av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_type_support_handle.typesupport_identifier) {
    av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &av_msgs__msg__TakeoverRequest__rosidl_typesupport_introspection_c__TakeoverRequest_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
