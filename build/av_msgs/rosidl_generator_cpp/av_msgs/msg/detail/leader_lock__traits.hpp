// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/LeaderLock.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_LOCK__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_LOCK__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/leader_lock__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const LeaderLock & msg,
  std::ostream & out)
{
  out << "{";
  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LeaderLock & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LeaderLock & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace av_msgs

namespace rosidl_generator_traits
{

[[deprecated("use av_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const av_msgs::msg::LeaderLock & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::LeaderLock & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::LeaderLock>()
{
  return "av_msgs::msg::LeaderLock";
}

template<>
inline const char * name<av_msgs::msg::LeaderLock>()
{
  return "av_msgs/msg/LeaderLock";
}

template<>
struct has_fixed_size<av_msgs::msg::LeaderLock>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<av_msgs::msg::LeaderLock>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<av_msgs::msg::LeaderLock>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__LEADER_LOCK__TRAITS_HPP_
