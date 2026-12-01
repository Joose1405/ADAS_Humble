// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from v2v_msgs:msg/BSM.idl
// generated code does not contain a copyright notice

#ifndef V2V_MSGS__MSG__DETAIL__BSM__BUILDER_HPP_
#define V2V_MSGS__MSG__DETAIL__BSM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "v2v_msgs/msg/detail/bsm__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace v2v_msgs
{

namespace msg
{

namespace builder
{

class Init_BSM_msg_count
{
public:
  explicit Init_BSM_msg_count(::v2v_msgs::msg::BSM & msg)
  : msg_(msg)
  {}
  ::v2v_msgs::msg::BSM msg_count(::v2v_msgs::msg::BSM::_msg_count_type arg)
  {
    msg_.msg_count = std::move(arg);
    return std::move(msg_);
  }

private:
  ::v2v_msgs::msg::BSM msg_;
};

class Init_BSM_acceleration
{
public:
  explicit Init_BSM_acceleration(::v2v_msgs::msg::BSM & msg)
  : msg_(msg)
  {}
  Init_BSM_msg_count acceleration(::v2v_msgs::msg::BSM::_acceleration_type arg)
  {
    msg_.acceleration = std::move(arg);
    return Init_BSM_msg_count(msg_);
  }

private:
  ::v2v_msgs::msg::BSM msg_;
};

class Init_BSM_velocity
{
public:
  explicit Init_BSM_velocity(::v2v_msgs::msg::BSM & msg)
  : msg_(msg)
  {}
  Init_BSM_acceleration velocity(::v2v_msgs::msg::BSM::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_BSM_acceleration(msg_);
  }

private:
  ::v2v_msgs::msg::BSM msg_;
};

class Init_BSM_ego_odom
{
public:
  explicit Init_BSM_ego_odom(::v2v_msgs::msg::BSM & msg)
  : msg_(msg)
  {}
  Init_BSM_velocity ego_odom(::v2v_msgs::msg::BSM::_ego_odom_type arg)
  {
    msg_.ego_odom = std::move(arg);
    return Init_BSM_velocity(msg_);
  }

private:
  ::v2v_msgs::msg::BSM msg_;
};

class Init_BSM_stamp
{
public:
  Init_BSM_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BSM_ego_odom stamp(::v2v_msgs::msg::BSM::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_BSM_ego_odom(msg_);
  }

private:
  ::v2v_msgs::msg::BSM msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::v2v_msgs::msg::BSM>()
{
  return v2v_msgs::msg::builder::Init_BSM_stamp();
}

}  // namespace v2v_msgs

#endif  // V2V_MSGS__MSG__DETAIL__BSM__BUILDER_HPP_
