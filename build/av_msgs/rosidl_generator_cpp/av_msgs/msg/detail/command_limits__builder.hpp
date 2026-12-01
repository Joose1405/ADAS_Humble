// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/CommandLimits.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/command_limits__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_CommandLimits_longitudinal_authority
{
public:
  explicit Init_CommandLimits_longitudinal_authority(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::CommandLimits longitudinal_authority(::av_msgs::msg::CommandLimits::_longitudinal_authority_type arg)
  {
    msg_.longitudinal_authority = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_lateral_authority
{
public:
  explicit Init_CommandLimits_lateral_authority(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_longitudinal_authority lateral_authority(::av_msgs::msg::CommandLimits::_lateral_authority_type arg)
  {
    msg_.lateral_authority = std::move(arg);
    return Init_CommandLimits_longitudinal_authority(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_max_steer_rate
{
public:
  explicit Init_CommandLimits_max_steer_rate(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_lateral_authority max_steer_rate(::av_msgs::msg::CommandLimits::_max_steer_rate_type arg)
  {
    msg_.max_steer_rate = std::move(arg);
    return Init_CommandLimits_lateral_authority(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_max_steer_angle
{
public:
  explicit Init_CommandLimits_max_steer_angle(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_max_steer_rate max_steer_angle(::av_msgs::msg::CommandLimits::_max_steer_angle_type arg)
  {
    msg_.max_steer_angle = std::move(arg);
    return Init_CommandLimits_max_steer_rate(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_max_lat_accel
{
public:
  explicit Init_CommandLimits_max_lat_accel(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_max_steer_angle max_lat_accel(::av_msgs::msg::CommandLimits::_max_lat_accel_type arg)
  {
    msg_.max_lat_accel = std::move(arg);
    return Init_CommandLimits_max_steer_angle(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_min_accel
{
public:
  explicit Init_CommandLimits_min_accel(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_max_lat_accel min_accel(::av_msgs::msg::CommandLimits::_min_accel_type arg)
  {
    msg_.min_accel = std::move(arg);
    return Init_CommandLimits_max_lat_accel(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_max_accel
{
public:
  explicit Init_CommandLimits_max_accel(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_min_accel max_accel(::av_msgs::msg::CommandLimits::_max_accel_type arg)
  {
    msg_.max_accel = std::move(arg);
    return Init_CommandLimits_min_accel(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_max_speed
{
public:
  explicit Init_CommandLimits_max_speed(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_max_accel max_speed(::av_msgs::msg::CommandLimits::_max_speed_type arg)
  {
    msg_.max_speed = std::move(arg);
    return Init_CommandLimits_max_accel(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_counter
{
public:
  explicit Init_CommandLimits_counter(::av_msgs::msg::CommandLimits & msg)
  : msg_(msg)
  {}
  Init_CommandLimits_max_speed counter(::av_msgs::msg::CommandLimits::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_CommandLimits_max_speed(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

class Init_CommandLimits_header
{
public:
  Init_CommandLimits_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CommandLimits_counter header(::av_msgs::msg::CommandLimits::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CommandLimits_counter(msg_);
  }

private:
  ::av_msgs::msg::CommandLimits msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::CommandLimits>()
{
  return av_msgs::msg::builder::Init_CommandLimits_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__BUILDER_HPP_
