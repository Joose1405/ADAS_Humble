// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/ReferencePath.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REFERENCE_PATH__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__REFERENCE_PATH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/reference_path__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_ReferencePath_feasible
{
public:
  explicit Init_ReferencePath_feasible(::av_msgs::msg::ReferencePath & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::ReferencePath feasible(::av_msgs::msg::ReferencePath::_feasible_type arg)
  {
    msg_.feasible = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::ReferencePath msg_;
};

class Init_ReferencePath_ds
{
public:
  explicit Init_ReferencePath_ds(::av_msgs::msg::ReferencePath & msg)
  : msg_(msg)
  {}
  Init_ReferencePath_feasible ds(::av_msgs::msg::ReferencePath::_ds_type arg)
  {
    msg_.ds = std::move(arg);
    return Init_ReferencePath_feasible(msg_);
  }

private:
  ::av_msgs::msg::ReferencePath msg_;
};

class Init_ReferencePath_points
{
public:
  explicit Init_ReferencePath_points(::av_msgs::msg::ReferencePath & msg)
  : msg_(msg)
  {}
  Init_ReferencePath_ds points(::av_msgs::msg::ReferencePath::_points_type arg)
  {
    msg_.points = std::move(arg);
    return Init_ReferencePath_ds(msg_);
  }

private:
  ::av_msgs::msg::ReferencePath msg_;
};

class Init_ReferencePath_path_id
{
public:
  explicit Init_ReferencePath_path_id(::av_msgs::msg::ReferencePath & msg)
  : msg_(msg)
  {}
  Init_ReferencePath_points path_id(::av_msgs::msg::ReferencePath::_path_id_type arg)
  {
    msg_.path_id = std::move(arg);
    return Init_ReferencePath_points(msg_);
  }

private:
  ::av_msgs::msg::ReferencePath msg_;
};

class Init_ReferencePath_header
{
public:
  Init_ReferencePath_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReferencePath_path_id header(::av_msgs::msg::ReferencePath::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReferencePath_path_id(msg_);
  }

private:
  ::av_msgs::msg::ReferencePath msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::ReferencePath>()
{
  return av_msgs::msg::builder::Init_ReferencePath_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__REFERENCE_PATH__BUILDER_HPP_
