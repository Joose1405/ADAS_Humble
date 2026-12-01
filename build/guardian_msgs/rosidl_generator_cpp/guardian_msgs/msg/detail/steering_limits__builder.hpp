// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guardian_msgs:msg/SteeringLimits.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__BUILDER_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guardian_msgs/msg/detail/steering_limits__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guardian_msgs
{

namespace msg
{

namespace builder
{

class Init_SteeringLimits_speed_used_mps
{
public:
  explicit Init_SteeringLimits_speed_used_mps(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  ::guardian_msgs::msg::SteeringLimits speed_used_mps(::guardian_msgs::msg::SteeringLimits::_speed_used_mps_type arg)
  {
    msg_.speed_used_mps = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_zone_right_rad
{
public:
  explicit Init_SteeringLimits_zone_right_rad(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  Init_SteeringLimits_speed_used_mps zone_right_rad(::guardian_msgs::msg::SteeringLimits::_zone_right_rad_type arg)
  {
    msg_.zone_right_rad = std::move(arg);
    return Init_SteeringLimits_speed_used_mps(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_zone_left_rad
{
public:
  explicit Init_SteeringLimits_zone_left_rad(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  Init_SteeringLimits_zone_right_rad zone_left_rad(::guardian_msgs::msg::SteeringLimits::_zone_left_rad_type arg)
  {
    msg_.zone_left_rad = std::move(arg);
    return Init_SteeringLimits_zone_right_rad(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_limit_right_rad
{
public:
  explicit Init_SteeringLimits_limit_right_rad(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  Init_SteeringLimits_zone_left_rad limit_right_rad(::guardian_msgs::msg::SteeringLimits::_limit_right_rad_type arg)
  {
    msg_.limit_right_rad = std::move(arg);
    return Init_SteeringLimits_zone_left_rad(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_limit_left_rad
{
public:
  explicit Init_SteeringLimits_limit_left_rad(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  Init_SteeringLimits_limit_right_rad limit_left_rad(::guardian_msgs::msg::SteeringLimits::_limit_left_rad_type arg)
  {
    msg_.limit_left_rad = std::move(arg);
    return Init_SteeringLimits_limit_right_rad(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_valid
{
public:
  explicit Init_SteeringLimits_valid(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  Init_SteeringLimits_limit_left_rad valid(::guardian_msgs::msg::SteeringLimits::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return Init_SteeringLimits_limit_left_rad(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_lat_enable
{
public:
  explicit Init_SteeringLimits_lat_enable(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  Init_SteeringLimits_valid lat_enable(::guardian_msgs::msg::SteeringLimits::_lat_enable_type arg)
  {
    msg_.lat_enable = std::move(arg);
    return Init_SteeringLimits_valid(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_counter
{
public:
  explicit Init_SteeringLimits_counter(::guardian_msgs::msg::SteeringLimits & msg)
  : msg_(msg)
  {}
  Init_SteeringLimits_lat_enable counter(::guardian_msgs::msg::SteeringLimits::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_SteeringLimits_lat_enable(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

class Init_SteeringLimits_header
{
public:
  Init_SteeringLimits_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SteeringLimits_counter header(::guardian_msgs::msg::SteeringLimits::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SteeringLimits_counter(msg_);
  }

private:
  ::guardian_msgs::msg::SteeringLimits msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guardian_msgs::msg::SteeringLimits>()
{
  return guardian_msgs::msg::builder::Init_SteeringLimits_header();
}

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__BUILDER_HPP_
