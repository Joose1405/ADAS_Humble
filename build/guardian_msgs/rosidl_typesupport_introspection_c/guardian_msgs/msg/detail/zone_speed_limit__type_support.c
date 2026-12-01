// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from guardian_msgs:msg/ZoneSpeedLimit.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "guardian_msgs/msg/detail/zone_speed_limit__rosidl_typesupport_introspection_c.h"
#include "guardian_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "guardian_msgs/msg/detail/zone_speed_limit__functions.h"
#include "guardian_msgs/msg/detail/zone_speed_limit__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  guardian_msgs__msg__ZoneSpeedLimit__init(message_memory);
}

void guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_fini_function(void * message_memory)
{
  guardian_msgs__msg__ZoneSpeedLimit__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guardian_msgs__msg__ZoneSpeedLimit, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "zone_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guardian_msgs__msg__ZoneSpeedLimit, zone_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "limit_mps",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guardian_msgs__msg__ZoneSpeedLimit, limit_mps),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "valid",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(guardian_msgs__msg__ZoneSpeedLimit, valid),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_members = {
  "guardian_msgs__msg",  // message namespace
  "ZoneSpeedLimit",  // message name
  4,  // number of fields
  sizeof(guardian_msgs__msg__ZoneSpeedLimit),
  guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_member_array,  // message members
  guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_init_function,  // function to initialize message memory (memory has to be allocated)
  guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_type_support_handle = {
  0,
  &guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_guardian_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, guardian_msgs, msg, ZoneSpeedLimit)() {
  guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_type_support_handle.typesupport_identifier) {
    guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &guardian_msgs__msg__ZoneSpeedLimit__rosidl_typesupport_introspection_c__ZoneSpeedLimit_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
