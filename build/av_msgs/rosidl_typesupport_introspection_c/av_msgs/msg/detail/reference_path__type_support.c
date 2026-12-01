// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from av_msgs:msg/ReferencePath.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "av_msgs/msg/detail/reference_path__rosidl_typesupport_introspection_c.h"
#include "av_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "av_msgs/msg/detail/reference_path__functions.h"
#include "av_msgs/msg/detail/reference_path__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `points`
#include "av_msgs/msg/reference_point.h"
// Member `points`
#include "av_msgs/msg/detail/reference_point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  av_msgs__msg__ReferencePath__init(message_memory);
}

void av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_fini_function(void * message_memory)
{
  av_msgs__msg__ReferencePath__fini(message_memory);
}

size_t av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__size_function__ReferencePath__points(
  const void * untyped_member)
{
  const av_msgs__msg__ReferencePoint__Sequence * member =
    (const av_msgs__msg__ReferencePoint__Sequence *)(untyped_member);
  return member->size;
}

const void * av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__get_const_function__ReferencePath__points(
  const void * untyped_member, size_t index)
{
  const av_msgs__msg__ReferencePoint__Sequence * member =
    (const av_msgs__msg__ReferencePoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void * av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__get_function__ReferencePath__points(
  void * untyped_member, size_t index)
{
  av_msgs__msg__ReferencePoint__Sequence * member =
    (av_msgs__msg__ReferencePoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__fetch_function__ReferencePath__points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const av_msgs__msg__ReferencePoint * item =
    ((const av_msgs__msg__ReferencePoint *)
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__get_const_function__ReferencePath__points(untyped_member, index));
  av_msgs__msg__ReferencePoint * value =
    (av_msgs__msg__ReferencePoint *)(untyped_value);
  *value = *item;
}

void av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__assign_function__ReferencePath__points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  av_msgs__msg__ReferencePoint * item =
    ((av_msgs__msg__ReferencePoint *)
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__get_function__ReferencePath__points(untyped_member, index));
  const av_msgs__msg__ReferencePoint * value =
    (const av_msgs__msg__ReferencePoint *)(untyped_value);
  *item = *value;
}

bool av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__resize_function__ReferencePath__points(
  void * untyped_member, size_t size)
{
  av_msgs__msg__ReferencePoint__Sequence * member =
    (av_msgs__msg__ReferencePoint__Sequence *)(untyped_member);
  av_msgs__msg__ReferencePoint__Sequence__fini(member);
  return av_msgs__msg__ReferencePoint__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_member_array[5] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__ReferencePath, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "path_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__ReferencePath, path_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__ReferencePath, points),  // bytes offset in struct
    NULL,  // default value
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__size_function__ReferencePath__points,  // size() function pointer
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__get_const_function__ReferencePath__points,  // get_const(index) function pointer
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__get_function__ReferencePath__points,  // get(index) function pointer
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__fetch_function__ReferencePath__points,  // fetch(index, &value) function pointer
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__assign_function__ReferencePath__points,  // assign(index, value) function pointer
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__resize_function__ReferencePath__points  // resize(index) function pointer
  },
  {
    "ds",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__ReferencePath, ds),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feasible",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs__msg__ReferencePath, feasible),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_members = {
  "av_msgs__msg",  // message namespace
  "ReferencePath",  // message name
  5,  // number of fields
  sizeof(av_msgs__msg__ReferencePath),
  av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_member_array,  // message members
  av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_init_function,  // function to initialize message memory (memory has to be allocated)
  av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_type_support_handle = {
  0,
  &av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_av_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, av_msgs, msg, ReferencePath)() {
  av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, av_msgs, msg, ReferencePoint)();
  if (!av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_type_support_handle.typesupport_identifier) {
    av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &av_msgs__msg__ReferencePath__rosidl_typesupport_introspection_c__ReferencePath_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
