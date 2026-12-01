// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from av_msgs:msg/ReferencePath.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "av_msgs/msg/detail/reference_path__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace av_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void ReferencePath_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) av_msgs::msg::ReferencePath(_init);
}

void ReferencePath_fini_function(void * message_memory)
{
  auto typed_message = static_cast<av_msgs::msg::ReferencePath *>(message_memory);
  typed_message->~ReferencePath();
}

size_t size_function__ReferencePath__points(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<av_msgs::msg::ReferencePoint> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ReferencePath__points(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<av_msgs::msg::ReferencePoint> *>(untyped_member);
  return &member[index];
}

void * get_function__ReferencePath__points(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<av_msgs::msg::ReferencePoint> *>(untyped_member);
  return &member[index];
}

void fetch_function__ReferencePath__points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const av_msgs::msg::ReferencePoint *>(
    get_const_function__ReferencePath__points(untyped_member, index));
  auto & value = *reinterpret_cast<av_msgs::msg::ReferencePoint *>(untyped_value);
  value = item;
}

void assign_function__ReferencePath__points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<av_msgs::msg::ReferencePoint *>(
    get_function__ReferencePath__points(untyped_member, index));
  const auto & value = *reinterpret_cast<const av_msgs::msg::ReferencePoint *>(untyped_value);
  item = value;
}

void resize_function__ReferencePath__points(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<av_msgs::msg::ReferencePoint> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ReferencePath_message_member_array[5] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs::msg::ReferencePath, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "path_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs::msg::ReferencePath, path_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "points",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<av_msgs::msg::ReferencePoint>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs::msg::ReferencePath, points),  // bytes offset in struct
    nullptr,  // default value
    size_function__ReferencePath__points,  // size() function pointer
    get_const_function__ReferencePath__points,  // get_const(index) function pointer
    get_function__ReferencePath__points,  // get(index) function pointer
    fetch_function__ReferencePath__points,  // fetch(index, &value) function pointer
    assign_function__ReferencePath__points,  // assign(index, value) function pointer
    resize_function__ReferencePath__points  // resize(index) function pointer
  },
  {
    "ds",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs::msg::ReferencePath, ds),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "feasible",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(av_msgs::msg::ReferencePath, feasible),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ReferencePath_message_members = {
  "av_msgs::msg",  // message namespace
  "ReferencePath",  // message name
  5,  // number of fields
  sizeof(av_msgs::msg::ReferencePath),
  ReferencePath_message_member_array,  // message members
  ReferencePath_init_function,  // function to initialize message memory (memory has to be allocated)
  ReferencePath_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ReferencePath_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ReferencePath_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace av_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<av_msgs::msg::ReferencePath>()
{
  return &::av_msgs::msg::rosidl_typesupport_introspection_cpp::ReferencePath_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, av_msgs, msg, ReferencePath)() {
  return &::av_msgs::msg::rosidl_typesupport_introspection_cpp::ReferencePath_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
