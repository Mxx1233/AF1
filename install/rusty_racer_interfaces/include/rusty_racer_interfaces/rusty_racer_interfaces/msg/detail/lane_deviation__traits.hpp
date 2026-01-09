// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rusty_racer_interfaces:msg/LaneDeviation.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__TRAITS_HPP_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rusty_racer_interfaces/msg/detail/lane_deviation__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace rusty_racer_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const LaneDeviation & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: lateral_error
  {
    out << "lateral_error: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_error, out);
    out << ", ";
  }

  // member: heading_error
  {
    out << "heading_error: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_error, out);
    out << ", ";
  }

  // member: curvature
  {
    out << "curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.curvature, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LaneDeviation & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: lateral_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lateral_error: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_error, out);
    out << "\n";
  }

  // member: heading_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_error: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_error, out);
    out << "\n";
  }

  // member: curvature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.curvature, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LaneDeviation & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace rusty_racer_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rusty_racer_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rusty_racer_interfaces::msg::LaneDeviation & msg,
  std::ostream & out, size_t indentation = 0)
{
  rusty_racer_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rusty_racer_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rusty_racer_interfaces::msg::LaneDeviation & msg)
{
  return rusty_racer_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rusty_racer_interfaces::msg::LaneDeviation>()
{
  return "rusty_racer_interfaces::msg::LaneDeviation";
}

template<>
inline const char * name<rusty_racer_interfaces::msg::LaneDeviation>()
{
  return "rusty_racer_interfaces/msg/LaneDeviation";
}

template<>
struct has_fixed_size<rusty_racer_interfaces::msg::LaneDeviation>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<rusty_racer_interfaces::msg::LaneDeviation>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<rusty_racer_interfaces::msg::LaneDeviation>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__TRAITS_HPP_
