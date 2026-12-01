// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/VehicleFault.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/vehicle_fault__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleFault_mask
{
public:
  Init_VehicleFault_mask()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::av_msgs::msg::VehicleFault mask(::av_msgs::msg::VehicleFault::_mask_type arg)
  {
    msg_.mask = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::VehicleFault msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::VehicleFault>()
{
  return av_msgs::msg::builder::Init_VehicleFault_mask();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__BUILDER_HPP_
