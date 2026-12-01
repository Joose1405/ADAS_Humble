// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/AutonomyEnable.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/autonomy_enable__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_AutonomyEnable_autonomous_enable
{
public:
  explicit Init_AutonomyEnable_autonomous_enable(::av_msgs::msg::AutonomyEnable & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::AutonomyEnable autonomous_enable(::av_msgs::msg::AutonomyEnable::_autonomous_enable_type arg)
  {
    msg_.autonomous_enable = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::AutonomyEnable msg_;
};

class Init_AutonomyEnable_relays_enable
{
public:
  explicit Init_AutonomyEnable_relays_enable(::av_msgs::msg::AutonomyEnable & msg)
  : msg_(msg)
  {}
  Init_AutonomyEnable_autonomous_enable relays_enable(::av_msgs::msg::AutonomyEnable::_relays_enable_type arg)
  {
    msg_.relays_enable = std::move(arg);
    return Init_AutonomyEnable_autonomous_enable(msg_);
  }

private:
  ::av_msgs::msg::AutonomyEnable msg_;
};

class Init_AutonomyEnable_counter
{
public:
  explicit Init_AutonomyEnable_counter(::av_msgs::msg::AutonomyEnable & msg)
  : msg_(msg)
  {}
  Init_AutonomyEnable_relays_enable counter(::av_msgs::msg::AutonomyEnable::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_AutonomyEnable_relays_enable(msg_);
  }

private:
  ::av_msgs::msg::AutonomyEnable msg_;
};

class Init_AutonomyEnable_header
{
public:
  Init_AutonomyEnable_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AutonomyEnable_counter header(::av_msgs::msg::AutonomyEnable::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_AutonomyEnable_counter(msg_);
  }

private:
  ::av_msgs::msg::AutonomyEnable msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::AutonomyEnable>()
{
  return av_msgs::msg::builder::Init_AutonomyEnable_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__BUILDER_HPP_
