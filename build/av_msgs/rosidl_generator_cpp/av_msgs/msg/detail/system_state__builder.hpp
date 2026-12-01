// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/SystemState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SYSTEM_STATE__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__SYSTEM_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/system_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_SystemState_latched
{
public:
  explicit Init_SystemState_latched(::av_msgs::msg::SystemState & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::SystemState latched(::av_msgs::msg::SystemState::_latched_type arg)
  {
    msg_.latched = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::SystemState msg_;
};

class Init_SystemState_faults
{
public:
  explicit Init_SystemState_faults(::av_msgs::msg::SystemState & msg)
  : msg_(msg)
  {}
  Init_SystemState_latched faults(::av_msgs::msg::SystemState::_faults_type arg)
  {
    msg_.faults = std::move(arg);
    return Init_SystemState_latched(msg_);
  }

private:
  ::av_msgs::msg::SystemState msg_;
};

class Init_SystemState_state_entered
{
public:
  explicit Init_SystemState_state_entered(::av_msgs::msg::SystemState & msg)
  : msg_(msg)
  {}
  Init_SystemState_faults state_entered(::av_msgs::msg::SystemState::_state_entered_type arg)
  {
    msg_.state_entered = std::move(arg);
    return Init_SystemState_faults(msg_);
  }

private:
  ::av_msgs::msg::SystemState msg_;
};

class Init_SystemState_reason
{
public:
  explicit Init_SystemState_reason(::av_msgs::msg::SystemState & msg)
  : msg_(msg)
  {}
  Init_SystemState_state_entered reason(::av_msgs::msg::SystemState::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_SystemState_state_entered(msg_);
  }

private:
  ::av_msgs::msg::SystemState msg_;
};

class Init_SystemState_state
{
public:
  explicit Init_SystemState_state(::av_msgs::msg::SystemState & msg)
  : msg_(msg)
  {}
  Init_SystemState_reason state(::av_msgs::msg::SystemState::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_SystemState_reason(msg_);
  }

private:
  ::av_msgs::msg::SystemState msg_;
};

class Init_SystemState_counter
{
public:
  explicit Init_SystemState_counter(::av_msgs::msg::SystemState & msg)
  : msg_(msg)
  {}
  Init_SystemState_state counter(::av_msgs::msg::SystemState::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_SystemState_state(msg_);
  }

private:
  ::av_msgs::msg::SystemState msg_;
};

class Init_SystemState_header
{
public:
  Init_SystemState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SystemState_counter header(::av_msgs::msg::SystemState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SystemState_counter(msg_);
  }

private:
  ::av_msgs::msg::SystemState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::SystemState>()
{
  return av_msgs::msg::builder::Init_SystemState_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SYSTEM_STATE__BUILDER_HPP_
