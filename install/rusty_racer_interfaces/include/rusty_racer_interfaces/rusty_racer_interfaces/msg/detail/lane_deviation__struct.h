// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rusty_racer_interfaces:msg/LaneDeviation.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__STRUCT_H_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/LaneDeviation in the package rusty_racer_interfaces.
/**
  * 车道偏差信息
  * 从 lane_detection_node 发布给 controller_node
 */
typedef struct rusty_racer_interfaces__msg__LaneDeviation
{
  /// 标准消息头（包含时间戳和坐标系ID）
  std_msgs__msg__Header header;
  /// 横向偏差(米)
  /// 描述：车辆参考点相对于车道中心的横向位移
  /// 正值 = 车辆在车道中心右侧
  /// 负值 = 车辆在车道中心左侧
  float lateral_error;
  /// 航向偏差(弧度)
  /// 描述：车辆朝向与车道切线方向的夹角
  /// 正值 = 车辆朝向指向车道右侧
  /// 负值 = 车辆朝向指向车道左侧
  float heading_error;
  /// 车道曲率(1/米)
  /// 描述：当前车道的曲率
  /// 0 = 直线
  /// 正值 = 右转弯
  /// 负值 = 左转弯
  float curvature;
} rusty_racer_interfaces__msg__LaneDeviation;

// Struct for a sequence of rusty_racer_interfaces__msg__LaneDeviation.
typedef struct rusty_racer_interfaces__msg__LaneDeviation__Sequence
{
  rusty_racer_interfaces__msg__LaneDeviation * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rusty_racer_interfaces__msg__LaneDeviation__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__STRUCT_H_
