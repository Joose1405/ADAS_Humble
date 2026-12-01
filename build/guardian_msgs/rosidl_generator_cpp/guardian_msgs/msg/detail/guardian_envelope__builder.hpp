// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guardian_msgs:msg/GuardianEnvelope.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__BUILDER_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guardian_msgs/msg/detail/guardian_envelope__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guardian_msgs
{

namespace msg
{

namespace builder
{

class Init_GuardianEnvelope_lateral_limit_active
{
public:
  explicit Init_GuardianEnvelope_lateral_limit_active(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  ::guardian_msgs::msg::GuardianEnvelope lateral_limit_active(::guardian_msgs::msg::GuardianEnvelope::_lateral_limit_active_type arg)
  {
    msg_.lateral_limit_active = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_speed_limit_active
{
public:
  explicit Init_GuardianEnvelope_speed_limit_active(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_lateral_limit_active speed_limit_active(::guardian_msgs::msg::GuardianEnvelope::_speed_limit_active_type arg)
  {
    msg_.speed_limit_active = std::move(arg);
    return Init_GuardianEnvelope_lateral_limit_active(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_steer_rate_limit
{
public:
  explicit Init_GuardianEnvelope_steer_rate_limit(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_speed_limit_active steer_rate_limit(::guardian_msgs::msg::GuardianEnvelope::_steer_rate_limit_type arg)
  {
    msg_.steer_rate_limit = std::move(arg);
    return Init_GuardianEnvelope_speed_limit_active(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_steer_shaped
{
public:
  explicit Init_GuardianEnvelope_steer_shaped(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_steer_rate_limit steer_shaped(::guardian_msgs::msg::GuardianEnvelope::_steer_shaped_type arg)
  {
    msg_.steer_shaped = std::move(arg);
    return Init_GuardianEnvelope_steer_rate_limit(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_steer_limit
{
public:
  explicit Init_GuardianEnvelope_steer_limit(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_steer_shaped steer_limit(::guardian_msgs::msg::GuardianEnvelope::_steer_limit_type arg)
  {
    msg_.steer_limit = std::move(arg);
    return Init_GuardianEnvelope_steer_shaped(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_brake_request
{
public:
  explicit Init_GuardianEnvelope_brake_request(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_steer_limit brake_request(::guardian_msgs::msg::GuardianEnvelope::_brake_request_type arg)
  {
    msg_.brake_request = std::move(arg);
    return Init_GuardianEnvelope_steer_limit(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_speed_cap
{
public:
  explicit Init_GuardianEnvelope_speed_cap(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_brake_request speed_cap(::guardian_msgs::msg::GuardianEnvelope::_speed_cap_type arg)
  {
    msg_.speed_cap = std::move(arg);
    return Init_GuardianEnvelope_brake_request(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_speed
{
public:
  explicit Init_GuardianEnvelope_speed(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_speed_cap speed(::guardian_msgs::msg::GuardianEnvelope::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return Init_GuardianEnvelope_speed_cap(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_reason
{
public:
  explicit Init_GuardianEnvelope_reason(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_speed reason(::guardian_msgs::msg::GuardianEnvelope::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_GuardianEnvelope_speed(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_active
{
public:
  explicit Init_GuardianEnvelope_active(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_reason active(::guardian_msgs::msg::GuardianEnvelope::_active_type arg)
  {
    msg_.active = std::move(arg);
    return Init_GuardianEnvelope_reason(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_state
{
public:
  explicit Init_GuardianEnvelope_state(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_active state(::guardian_msgs::msg::GuardianEnvelope::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_GuardianEnvelope_active(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_counter
{
public:
  explicit Init_GuardianEnvelope_counter(::guardian_msgs::msg::GuardianEnvelope & msg)
  : msg_(msg)
  {}
  Init_GuardianEnvelope_state counter(::guardian_msgs::msg::GuardianEnvelope::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_GuardianEnvelope_state(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

class Init_GuardianEnvelope_header
{
public:
  Init_GuardianEnvelope_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GuardianEnvelope_counter header(::guardian_msgs::msg::GuardianEnvelope::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GuardianEnvelope_counter(msg_);
  }

private:
  ::guardian_msgs::msg::GuardianEnvelope msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guardian_msgs::msg::GuardianEnvelope>()
{
  return guardian_msgs::msg::builder::Init_GuardianEnvelope_header();
}

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__BUILDER_HPP_
