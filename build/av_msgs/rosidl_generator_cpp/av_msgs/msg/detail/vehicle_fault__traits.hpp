// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/VehicleFault.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/vehicle_fault__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VehicleFault & msg,
  std::ostream & out)
{
  out << "{";
  // member: mask
  {
    out << "mask: ";
    rosidl_generator_traits::value_to_yaml(msg.mask, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VehicleFault & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: mask
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mask: ";
    rosidl_generator_traits::value_to_yaml(msg.mask, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VehicleFault & msg, bool use_flow_style = false)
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
  const av_msgs::msg::VehicleFault & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::VehicleFault & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::VehicleFault>()
{
  return "av_msgs::msg::VehicleFault";
}

template<>
inline const char * name<av_msgs::msg::VehicleFault>()
{
  return "av_msgs/msg/VehicleFault";
}

template<>
struct has_fixed_size<av_msgs::msg::VehicleFault>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<av_msgs::msg::VehicleFault>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<av_msgs::msg::VehicleFault>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__TRAITS_HPP_
