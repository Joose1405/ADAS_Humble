// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/control_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_ControlCommand_target_accel
{
public:
  explicit Init_ControlCommand_target_accel(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::ControlCommand target_accel(::av_msgs::msg::ControlCommand::_target_accel_type arg)
  {
    msg_.target_accel = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_target_velocity
{
public:
  explicit Init_ControlCommand_target_velocity(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_target_accel target_velocity(::av_msgs::msg::ControlCommand::_target_velocity_type arg)
  {
    msg_.target_velocity = std::move(arg);
    return Init_ControlCommand_target_accel(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_steering_rate
{
public:
  explicit Init_ControlCommand_steering_rate(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_target_velocity steering_rate(::av_msgs::msg::ControlCommand::_steering_rate_type arg)
  {
    msg_.steering_rate = std::move(arg);
    return Init_ControlCommand_target_velocity(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_steering_angle
{
public:
  explicit Init_ControlCommand_steering_angle(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_steering_rate steering_angle(::av_msgs::msg::ControlCommand::_steering_angle_type arg)
  {
    msg_.steering_angle = std::move(arg);
    return Init_ControlCommand_steering_rate(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_lateral_active
{
public:
  explicit Init_ControlCommand_lateral_active(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_steering_angle lateral_active(::av_msgs::msg::ControlCommand::_lateral_active_type arg)
  {
    msg_.lateral_active = std::move(arg);
    return Init_ControlCommand_steering_angle(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_control_mode
{
public:
  explicit Init_ControlCommand_control_mode(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_lateral_active control_mode(::av_msgs::msg::ControlCommand::_control_mode_type arg)
  {
    msg_.control_mode = std::move(arg);
    return Init_ControlCommand_lateral_active(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_counter
{
public:
  explicit Init_ControlCommand_counter(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_control_mode counter(::av_msgs::msg::ControlCommand::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_ControlCommand_control_mode(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_pc_stamp_ns
{
public:
  explicit Init_ControlCommand_pc_stamp_ns(::av_msgs::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_counter pc_stamp_ns(::av_msgs::msg::ControlCommand::_pc_stamp_ns_type arg)
  {
    msg_.pc_stamp_ns = std::move(arg);
    return Init_ControlCommand_counter(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

class Init_ControlCommand_header
{
public:
  Init_ControlCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ControlCommand_pc_stamp_ns header(::av_msgs::msg::ControlCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ControlCommand_pc_stamp_ns(msg_);
  }

private:
  ::av_msgs::msg::ControlCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::ControlCommand>()
{
  return av_msgs::msg::builder::Init_ControlCommand_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_
