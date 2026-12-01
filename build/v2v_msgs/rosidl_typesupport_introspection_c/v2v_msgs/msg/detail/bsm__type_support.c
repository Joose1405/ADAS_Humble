// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from v2v_msgs:msg/BSM.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "v2v_msgs/msg/detail/bsm__rosidl_typesupport_introspection_c.h"
#include "v2v_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "v2v_msgs/msg/detail/bsm__functions.h"
#include "v2v_msgs/msg/detail/bsm__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `ego_odom`
#include "nav_msgs/msg/odometry.h"
// Member `ego_odom`
#include "nav_msgs/msg/detail/odometry__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  v2v_msgs__msg__BSM__init(message_memory);
}

void v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_fini_function(void * message_memory)
{
  v2v_msgs__msg__BSM__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_member_array[5] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(v2v_msgs__msg__BSM, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ego_odom",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(v2v_msgs__msg__BSM, ego_odom),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "velocity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(v2v_msgs__msg__BSM, velocity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acceleration",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(v2v_msgs__msg__BSM, acceleration),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "msg_count",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(v2v_msgs__msg__BSM, msg_count),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_members = {
  "v2v_msgs__msg",  // message namespace
  "BSM",  // message name
  5,  // number of fields
  sizeof(v2v_msgs__msg__BSM),
  v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_member_array,  // message members
  v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_init_function,  // function to initialize message memory (memory has to be allocated)
  v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_type_support_handle = {
  0,
  &v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_v2v_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, v2v_msgs, msg, BSM)() {
  v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, nav_msgs, msg, Odometry)();
  if (!v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_type_support_handle.typesupport_identifier) {
    v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &v2v_msgs__msg__BSM__rosidl_typesupport_introspection_c__BSM_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
