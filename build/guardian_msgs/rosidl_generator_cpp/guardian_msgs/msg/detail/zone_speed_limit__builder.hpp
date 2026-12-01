// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guardian_msgs:msg/ZoneSpeedLimit.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__BUILDER_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guardian_msgs/msg/detail/zone_speed_limit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guardian_msgs
{

namespace msg
{

namespace builder
{

class Init_ZoneSpeedLimit_valid
{
public:
  explicit Init_ZoneSpeedLimit_valid(::guardian_msgs::msg::ZoneSpeedLimit & msg)
  : msg_(msg)
  {}
  ::guardian_msgs::msg::ZoneSpeedLimit valid(::guardian_msgs::msg::ZoneSpeedLimit::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guardian_msgs::msg::ZoneSpeedLimit msg_;
};

class Init_ZoneSpeedLimit_limit_mps
{
public:
  explicit Init_ZoneSpeedLimit_limit_mps(::guardian_msgs::msg::ZoneSpeedLimit & msg)
  : msg_(msg)
  {}
  Init_ZoneSpeedLimit_valid limit_mps(::guardian_msgs::msg::ZoneSpeedLimit::_limit_mps_type arg)
  {
    msg_.limit_mps = std::move(arg);
    return Init_ZoneSpeedLimit_valid(msg_);
  }

private:
  ::guardian_msgs::msg::ZoneSpeedLimit msg_;
};

class Init_ZoneSpeedLimit_zone_id
{
public:
  explicit Init_ZoneSpeedLimit_zone_id(::guardian_msgs::msg::ZoneSpeedLimit & msg)
  : msg_(msg)
  {}
  Init_ZoneSpeedLimit_limit_mps zone_id(::guardian_msgs::msg::ZoneSpeedLimit::_zone_id_type arg)
  {
    msg_.zone_id = std::move(arg);
    return Init_ZoneSpeedLimit_limit_mps(msg_);
  }

private:
  ::guardian_msgs::msg::ZoneSpeedLimit msg_;
};

class Init_ZoneSpeedLimit_header
{
public:
  Init_ZoneSpeedLimit_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ZoneSpeedLimit_zone_id header(::guardian_msgs::msg::ZoneSpeedLimit::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ZoneSpeedLimit_zone_id(msg_);
  }

private:
  ::guardian_msgs::msg::ZoneSpeedLimit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guardian_msgs::msg::ZoneSpeedLimit>()
{
  return guardian_msgs::msg::builder::Init_ZoneSpeedLimit_header();
}

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__BUILDER_HPP_
