// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_SELECTION__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_SELECTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'candidates'
#include "av_msgs/msg/detail/leader_candidate__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__LeaderSelection __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__LeaderSelection __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LeaderSelection_
{
  using Type = LeaderSelection_<ContainerAllocator>;

  explicit LeaderSelection_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
      this->designated_track_id = 0ul;
      this->designation_valid = false;
      this->gate_passed = false;
      this->in_path_gate_passed = false;
      this->confidence_gate_passed = false;
      this->lock_score = 0.0f;
      this->dwell_cycles = 0;
      this->dwell_required = 0;
      this->runner_up_margin = 0.0f;
      this->path_predictor = 0;
      this->trail_length = 0.0f;
      this->track_id_changed = false;
      this->previous_track_id = 0ul;
      this->armed = false;
      this->proposed_track_id = 0ul;
      this->proposal_dwell_cycles = 0;
      this->proposal_ready = false;
    }
  }

  explicit LeaderSelection_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
      this->designated_track_id = 0ul;
      this->designation_valid = false;
      this->gate_passed = false;
      this->in_path_gate_passed = false;
      this->confidence_gate_passed = false;
      this->lock_score = 0.0f;
      this->dwell_cycles = 0;
      this->dwell_required = 0;
      this->runner_up_margin = 0.0f;
      this->path_predictor = 0;
      this->trail_length = 0.0f;
      this->track_id_changed = false;
      this->previous_track_id = 0ul;
      this->armed = false;
      this->proposed_track_id = 0ul;
      this->proposal_dwell_cycles = 0;
      this->proposal_ready = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _status_type =
    uint8_t;
  _status_type status;
  using _designated_track_id_type =
    uint32_t;
  _designated_track_id_type designated_track_id;
  using _designation_valid_type =
    bool;
  _designation_valid_type designation_valid;
  using _gate_passed_type =
    bool;
  _gate_passed_type gate_passed;
  using _in_path_gate_passed_type =
    bool;
  _in_path_gate_passed_type in_path_gate_passed;
  using _confidence_gate_passed_type =
    bool;
  _confidence_gate_passed_type confidence_gate_passed;
  using _lock_score_type =
    float;
  _lock_score_type lock_score;
  using _dwell_cycles_type =
    uint16_t;
  _dwell_cycles_type dwell_cycles;
  using _dwell_required_type =
    uint16_t;
  _dwell_required_type dwell_required;
  using _runner_up_margin_type =
    float;
  _runner_up_margin_type runner_up_margin;
  using _path_predictor_type =
    uint8_t;
  _path_predictor_type path_predictor;
  using _trail_length_type =
    float;
  _trail_length_type trail_length;
  using _track_id_changed_type =
    bool;
  _track_id_changed_type track_id_changed;
  using _previous_track_id_type =
    uint32_t;
  _previous_track_id_type previous_track_id;
  using _candidates_type =
    rosidl_runtime_cpp::BoundedVector<av_msgs::msg::LeaderCandidate_<ContainerAllocator>, 8, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<av_msgs::msg::LeaderCandidate_<ContainerAllocator>>>;
  _candidates_type candidates;
  using _armed_type =
    bool;
  _armed_type armed;
  using _proposed_track_id_type =
    uint32_t;
  _proposed_track_id_type proposed_track_id;
  using _proposal_dwell_cycles_type =
    uint16_t;
  _proposal_dwell_cycles_type proposal_dwell_cycles;
  using _proposal_ready_type =
    bool;
  _proposal_ready_type proposal_ready;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__status(
    const uint8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__designated_track_id(
    const uint32_t & _arg)
  {
    this->designated_track_id = _arg;
    return *this;
  }
  Type & set__designation_valid(
    const bool & _arg)
  {
    this->designation_valid = _arg;
    return *this;
  }
  Type & set__gate_passed(
    const bool & _arg)
  {
    this->gate_passed = _arg;
    return *this;
  }
  Type & set__in_path_gate_passed(
    const bool & _arg)
  {
    this->in_path_gate_passed = _arg;
    return *this;
  }
  Type & set__confidence_gate_passed(
    const bool & _arg)
  {
    this->confidence_gate_passed = _arg;
    return *this;
  }
  Type & set__lock_score(
    const float & _arg)
  {
    this->lock_score = _arg;
    return *this;
  }
  Type & set__dwell_cycles(
    const uint16_t & _arg)
  {
    this->dwell_cycles = _arg;
    return *this;
  }
  Type & set__dwell_required(
    const uint16_t & _arg)
  {
    this->dwell_required = _arg;
    return *this;
  }
  Type & set__runner_up_margin(
    const float & _arg)
  {
    this->runner_up_margin = _arg;
    return *this;
  }
  Type & set__path_predictor(
    const uint8_t & _arg)
  {
    this->path_predictor = _arg;
    return *this;
  }
  Type & set__trail_length(
    const float & _arg)
  {
    this->trail_length = _arg;
    return *this;
  }
  Type & set__track_id_changed(
    const bool & _arg)
  {
    this->track_id_changed = _arg;
    return *this;
  }
  Type & set__previous_track_id(
    const uint32_t & _arg)
  {
    this->previous_track_id = _arg;
    return *this;
  }
  Type & set__candidates(
    const rosidl_runtime_cpp::BoundedVector<av_msgs::msg::LeaderCandidate_<ContainerAllocator>, 8, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<av_msgs::msg::LeaderCandidate_<ContainerAllocator>>> & _arg)
  {
    this->candidates = _arg;
    return *this;
  }
  Type & set__armed(
    const bool & _arg)
  {
    this->armed = _arg;
    return *this;
  }
  Type & set__proposed_track_id(
    const uint32_t & _arg)
  {
    this->proposed_track_id = _arg;
    return *this;
  }
  Type & set__proposal_dwell_cycles(
    const uint16_t & _arg)
  {
    this->proposal_dwell_cycles = _arg;
    return *this;
  }
  Type & set__proposal_ready(
    const bool & _arg)
  {
    this->proposal_ready = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STATUS_NO_CANDIDATES =
    0u;
  static constexpr uint8_t STATUS_BELOW_THRESHOLD =
    1u;
  static constexpr uint8_t STATUS_CONVERGING =
    2u;
  static constexpr uint8_t STATUS_LOCKED =
    3u;
  static constexpr uint8_t STATUS_SWITCHING =
    4u;
  static constexpr uint8_t STATUS_LOST =
    5u;
  static constexpr uint8_t PREDICTOR_NONE =
    0u;
  static constexpr uint8_t PREDICTOR_YAW_RATE_ARC =
    1u;
  static constexpr uint8_t PREDICTOR_LEADER_TRAIL =
    2u;

  // pointer types
  using RawPtr =
    av_msgs::msg::LeaderSelection_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::LeaderSelection_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderSelection_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderSelection_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__LeaderSelection
    std::shared_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__LeaderSelection
    std::shared_ptr<av_msgs::msg::LeaderSelection_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LeaderSelection_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    if (this->designated_track_id != other.designated_track_id) {
      return false;
    }
    if (this->designation_valid != other.designation_valid) {
      return false;
    }
    if (this->gate_passed != other.gate_passed) {
      return false;
    }
    if (this->in_path_gate_passed != other.in_path_gate_passed) {
      return false;
    }
    if (this->confidence_gate_passed != other.confidence_gate_passed) {
      return false;
    }
    if (this->lock_score != other.lock_score) {
      return false;
    }
    if (this->dwell_cycles != other.dwell_cycles) {
      return false;
    }
    if (this->dwell_required != other.dwell_required) {
      return false;
    }
    if (this->runner_up_margin != other.runner_up_margin) {
      return false;
    }
    if (this->path_predictor != other.path_predictor) {
      return false;
    }
    if (this->trail_length != other.trail_length) {
      return false;
    }
    if (this->track_id_changed != other.track_id_changed) {
      return false;
    }
    if (this->previous_track_id != other.previous_track_id) {
      return false;
    }
    if (this->candidates != other.candidates) {
      return false;
    }
    if (this->armed != other.armed) {
      return false;
    }
    if (this->proposed_track_id != other.proposed_track_id) {
      return false;
    }
    if (this->proposal_dwell_cycles != other.proposal_dwell_cycles) {
      return false;
    }
    if (this->proposal_ready != other.proposal_ready) {
      return false;
    }
    return true;
  }
  bool operator!=(const LeaderSelection_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LeaderSelection_

// alias to use template instance with default allocator
using LeaderSelection =
  av_msgs::msg::LeaderSelection_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::STATUS_NO_CANDIDATES;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::STATUS_BELOW_THRESHOLD;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::STATUS_CONVERGING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::STATUS_LOCKED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::STATUS_SWITCHING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::STATUS_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::PREDICTOR_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::PREDICTOR_YAW_RATE_ARC;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderSelection_<ContainerAllocator>::PREDICTOR_LEADER_TRAIL;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_SELECTION__STRUCT_HPP_
