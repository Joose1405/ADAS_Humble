// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VEHICLE_STATUS__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__VEHICLE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/vehicle_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleStatus_pc_stamp_echo
{
public:
  explicit Init_VehicleStatus_pc_stamp_echo(::av_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::VehicleStatus pc_stamp_echo(::av_msgs::msg::VehicleStatus::_pc_stamp_echo_type arg)
  {
    msg_.pc_stamp_echo = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_brake_override
{
public:
  explicit Init_VehicleStatus_brake_override(::av_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_pc_stamp_echo brake_override(::av_msgs::msg::VehicleStatus::_brake_override_type arg)
  {
    msg_.brake_override = std::move(arg);
    return Init_VehicleStatus_pc_stamp_echo(msg_);
  }

private:
  ::av_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_fault_code
{
public:
  explicit Init_VehicleStatus_fault_code(::av_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_brake_override fault_code(::av_msgs::msg::VehicleStatus::_fault_code_type arg)
  {
    msg_.fault_code = std::move(arg);
    return Init_VehicleStatus_brake_override(msg_);
  }

private:
  ::av_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_spdg_state
{
public:
  explicit Init_VehicleStatus_spdg_state(::av_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_fault_code spdg_state(::av_msgs::msg::VehicleStatus::_spdg_state_type arg)
  {
    msg_.spdg_state = std::move(arg);
    return Init_VehicleStatus_fault_code(msg_);
  }

private:
  ::av_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_counter
{
public:
  explicit Init_VehicleStatus_counter(::av_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_spdg_state counter(::av_msgs::msg::VehicleStatus::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_VehicleStatus_spdg_state(msg_);
  }

private:
  ::av_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_header
{
public:
  Init_VehicleStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleStatus_counter header(::av_msgs::msg::VehicleStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehicleStatus_counter(msg_);
  }

private:
  ::av_msgs::msg::VehicleStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::VehicleStatus>()
{
  return av_msgs::msg::builder::Init_VehicleStatus_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__VEHICLE_STATUS__BUILDER_HPP_
