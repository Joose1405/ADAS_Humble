// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/SystemFault.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/system_fault__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_SystemFault_mask
{
public:
  Init_SystemFault_mask()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::av_msgs::msg::SystemFault mask(::av_msgs::msg::SystemFault::_mask_type arg)
  {
    msg_.mask = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::SystemFault msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::SystemFault>()
{
  return av_msgs::msg::builder::Init_SystemFault_mask();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__BUILDER_HPP_
