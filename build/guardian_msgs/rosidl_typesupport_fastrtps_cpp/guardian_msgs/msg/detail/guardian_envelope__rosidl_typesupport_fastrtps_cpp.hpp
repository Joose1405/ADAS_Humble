// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from guardian_msgs:msg/GuardianEnvelope.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "guardian_msgs/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "guardian_msgs/msg/detail/guardian_envelope__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace guardian_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
cdr_serialize(
  const guardian_msgs::msg::GuardianEnvelope & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  guardian_msgs::msg::GuardianEnvelope & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
get_serialized_size(
  const guardian_msgs::msg::GuardianEnvelope & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
max_serialized_size_GuardianEnvelope(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace guardian_msgs

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_guardian_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, guardian_msgs, msg, GuardianEnvelope)();

#ifdef __cplusplus
}
#endif

#endif  // GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
