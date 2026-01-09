// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rusty_racer_interfaces:msg/LaneDeviation.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__STRUCT_HPP_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rusty_racer_interfaces__msg__LaneDeviation __attribute__((deprecated))
#else
# define DEPRECATED__rusty_racer_interfaces__msg__LaneDeviation __declspec(deprecated)
#endif

namespace rusty_racer_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LaneDeviation_
{
  using Type = LaneDeviation_<ContainerAllocator>;

  explicit LaneDeviation_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lateral_error = 0.0f;
      this->heading_error = 0.0f;
      this->curvature = 0.0f;
    }
  }

  explicit LaneDeviation_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lateral_error = 0.0f;
      this->heading_error = 0.0f;
      this->curvature = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _lateral_error_type =
    float;
  _lateral_error_type lateral_error;
  using _heading_error_type =
    float;
  _heading_error_type heading_error;
  using _curvature_type =
    float;
  _curvature_type curvature;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__lateral_error(
    const float & _arg)
  {
    this->lateral_error = _arg;
    return *this;
  }
  Type & set__heading_error(
    const float & _arg)
  {
    this->heading_error = _arg;
    return *this;
  }
  Type & set__curvature(
    const float & _arg)
  {
    this->curvature = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator> *;
  using ConstRawPtr =
    const rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rusty_racer_interfaces__msg__LaneDeviation
    std::shared_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rusty_racer_interfaces__msg__LaneDeviation
    std::shared_ptr<rusty_racer_interfaces::msg::LaneDeviation_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LaneDeviation_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->lateral_error != other.lateral_error) {
      return false;
    }
    if (this->heading_error != other.heading_error) {
      return false;
    }
    if (this->curvature != other.curvature) {
      return false;
    }
    return true;
  }
  bool operator!=(const LaneDeviation_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LaneDeviation_

// alias to use template instance with default allocator
using LaneDeviation =
  rusty_racer_interfaces::msg::LaneDeviation_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rusty_racer_interfaces

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__STRUCT_HPP_
