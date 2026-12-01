// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__BUILDER_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "guardian_msgs/msg/detail/adas_model_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace guardian_msgs
{

namespace msg
{

namespace builder
{

class Init_AdasModelStatus_rx_anomaly
{
public:
  explicit Init_AdasModelStatus_rx_anomaly(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  ::guardian_msgs::msg::AdasModelStatus rx_anomaly(::guardian_msgs::msg::AdasModelStatus::_rx_anomaly_type arg)
  {
    msg_.rx_anomaly = std::move(arg);
    return std::move(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_rx_repeat
{
public:
  explicit Init_AdasModelStatus_rx_repeat(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_rx_anomaly rx_repeat(::guardian_msgs::msg::AdasModelStatus::_rx_repeat_type arg)
  {
    msg_.rx_repeat = std::move(arg);
    return Init_AdasModelStatus_rx_anomaly(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_rx_invalid
{
public:
  explicit Init_AdasModelStatus_rx_invalid(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_rx_repeat rx_invalid(::guardian_msgs::msg::AdasModelStatus::_rx_invalid_type arg)
  {
    msg_.rx_invalid = std::move(arg);
    return Init_AdasModelStatus_rx_repeat(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_rx_count
{
public:
  explicit Init_AdasModelStatus_rx_count(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_rx_invalid rx_count(::guardian_msgs::msg::AdasModelStatus::_rx_count_type arg)
  {
    msg_.rx_count = std::move(arg);
    return Init_AdasModelStatus_rx_invalid(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_brake_applied
{
public:
  explicit Init_AdasModelStatus_brake_applied(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_rx_count brake_applied(::guardian_msgs::msg::AdasModelStatus::_brake_applied_type arg)
  {
    msg_.brake_applied = std::move(arg);
    return Init_AdasModelStatus_rx_count(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_brake_target
{
public:
  explicit Init_AdasModelStatus_brake_target(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_brake_applied brake_target(::guardian_msgs::msg::AdasModelStatus::_brake_target_type arg)
  {
    msg_.brake_target = std::move(arg);
    return Init_AdasModelStatus_brake_applied(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_brake_own_law
{
public:
  explicit Init_AdasModelStatus_brake_own_law(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_brake_target brake_own_law(::guardian_msgs::msg::AdasModelStatus::_brake_own_law_type arg)
  {
    msg_.brake_own_law = std::move(arg);
    return Init_AdasModelStatus_brake_target(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_brake_env
{
public:
  explicit Init_AdasModelStatus_brake_env(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_brake_own_law brake_env(::guardian_msgs::msg::AdasModelStatus::_brake_env_type arg)
  {
    msg_.brake_env = std::move(arg);
    return Init_AdasModelStatus_brake_own_law(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_speed_cap_used
{
public:
  explicit Init_AdasModelStatus_speed_cap_used(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_brake_env speed_cap_used(::guardian_msgs::msg::AdasModelStatus::_speed_cap_used_type arg)
  {
    msg_.speed_cap_used = std::move(arg);
    return Init_AdasModelStatus_brake_env(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_driver_brake_valid
{
public:
  explicit Init_AdasModelStatus_driver_brake_valid(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_speed_cap_used driver_brake_valid(::guardian_msgs::msg::AdasModelStatus::_driver_brake_valid_type arg)
  {
    msg_.driver_brake_valid = std::move(arg);
    return Init_AdasModelStatus_speed_cap_used(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_driver_braking
{
public:
  explicit Init_AdasModelStatus_driver_braking(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_driver_brake_valid driver_braking(::guardian_msgs::msg::AdasModelStatus::_driver_braking_type arg)
  {
    msg_.driver_braking = std::move(arg);
    return Init_AdasModelStatus_driver_brake_valid(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_v_meas
{
public:
  explicit Init_AdasModelStatus_v_meas(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_driver_braking v_meas(::guardian_msgs::msg::AdasModelStatus::_v_meas_type arg)
  {
    msg_.v_meas = std::move(arg);
    return Init_AdasModelStatus_driver_braking(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_v_valid
{
public:
  explicit Init_AdasModelStatus_v_valid(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_v_meas v_valid(::guardian_msgs::msg::AdasModelStatus::_v_valid_type arg)
  {
    msg_.v_valid = std::move(arg);
    return Init_AdasModelStatus_v_meas(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_guardian_reason
{
public:
  explicit Init_AdasModelStatus_guardian_reason(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_v_valid guardian_reason(::guardian_msgs::msg::AdasModelStatus::_guardian_reason_type arg)
  {
    msg_.guardian_reason = std::move(arg);
    return Init_AdasModelStatus_v_valid(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_guardian_active
{
public:
  explicit Init_AdasModelStatus_guardian_active(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_guardian_reason guardian_active(::guardian_msgs::msg::AdasModelStatus::_guardian_active_type arg)
  {
    msg_.guardian_active = std::move(arg);
    return Init_AdasModelStatus_guardian_reason(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_guardian_state
{
public:
  explicit Init_AdasModelStatus_guardian_state(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_guardian_active guardian_state(::guardian_msgs::msg::AdasModelStatus::_guardian_state_type arg)
  {
    msg_.guardian_state = std::move(arg);
    return Init_AdasModelStatus_guardian_active(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_envelope_age_s
{
public:
  explicit Init_AdasModelStatus_envelope_age_s(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_guardian_state envelope_age_s(::guardian_msgs::msg::AdasModelStatus::_envelope_age_s_type arg)
  {
    msg_.envelope_age_s = std::move(arg);
    return Init_AdasModelStatus_guardian_state(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_envelope_ever_trusted
{
public:
  explicit Init_AdasModelStatus_envelope_ever_trusted(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_envelope_age_s envelope_ever_trusted(::guardian_msgs::msg::AdasModelStatus::_envelope_ever_trusted_type arg)
  {
    msg_.envelope_ever_trusted = std::move(arg);
    return Init_AdasModelStatus_envelope_age_s(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_envelope_fresh
{
public:
  explicit Init_AdasModelStatus_envelope_fresh(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_envelope_ever_trusted envelope_fresh(::guardian_msgs::msg::AdasModelStatus::_envelope_fresh_type arg)
  {
    msg_.envelope_fresh = std::move(arg);
    return Init_AdasModelStatus_envelope_ever_trusted(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_autonomous
{
public:
  explicit Init_AdasModelStatus_autonomous(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_envelope_fresh autonomous(::guardian_msgs::msg::AdasModelStatus::_autonomous_type arg)
  {
    msg_.autonomous = std::move(arg);
    return Init_AdasModelStatus_envelope_fresh(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_adas_enable
{
public:
  explicit Init_AdasModelStatus_adas_enable(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_autonomous adas_enable(::guardian_msgs::msg::AdasModelStatus::_adas_enable_type arg)
  {
    msg_.adas_enable = std::move(arg);
    return Init_AdasModelStatus_autonomous(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_cause
{
public:
  explicit Init_AdasModelStatus_cause(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_adas_enable cause(::guardian_msgs::msg::AdasModelStatus::_cause_type arg)
  {
    msg_.cause = std::move(arg);
    return Init_AdasModelStatus_adas_enable(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_mode
{
public:
  explicit Init_AdasModelStatus_mode(::guardian_msgs::msg::AdasModelStatus & msg)
  : msg_(msg)
  {}
  Init_AdasModelStatus_cause mode(::guardian_msgs::msg::AdasModelStatus::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_AdasModelStatus_cause(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

class Init_AdasModelStatus_header
{
public:
  Init_AdasModelStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AdasModelStatus_mode header(::guardian_msgs::msg::AdasModelStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_AdasModelStatus_mode(msg_);
  }

private:
  ::guardian_msgs::msg::AdasModelStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::guardian_msgs::msg::AdasModelStatus>()
{
  return guardian_msgs::msg::builder::Init_AdasModelStatus_header();
}

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__BUILDER_HPP_
