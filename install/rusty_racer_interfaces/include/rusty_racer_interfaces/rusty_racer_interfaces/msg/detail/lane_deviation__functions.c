// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rusty_racer_interfaces:msg/LaneDeviation.idl
// generated code does not contain a copyright notice
#include "rusty_racer_interfaces/msg/detail/lane_deviation__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
rusty_racer_interfaces__msg__LaneDeviation__init(rusty_racer_interfaces__msg__LaneDeviation * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    rusty_racer_interfaces__msg__LaneDeviation__fini(msg);
    return false;
  }
  // lateral_error
  // heading_error
  // curvature
  return true;
}

void
rusty_racer_interfaces__msg__LaneDeviation__fini(rusty_racer_interfaces__msg__LaneDeviation * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // lateral_error
  // heading_error
  // curvature
}

bool
rusty_racer_interfaces__msg__LaneDeviation__are_equal(const rusty_racer_interfaces__msg__LaneDeviation * lhs, const rusty_racer_interfaces__msg__LaneDeviation * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // lateral_error
  if (lhs->lateral_error != rhs->lateral_error) {
    return false;
  }
  // heading_error
  if (lhs->heading_error != rhs->heading_error) {
    return false;
  }
  // curvature
  if (lhs->curvature != rhs->curvature) {
    return false;
  }
  return true;
}

bool
rusty_racer_interfaces__msg__LaneDeviation__copy(
  const rusty_racer_interfaces__msg__LaneDeviation * input,
  rusty_racer_interfaces__msg__LaneDeviation * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // lateral_error
  output->lateral_error = input->lateral_error;
  // heading_error
  output->heading_error = input->heading_error;
  // curvature
  output->curvature = input->curvature;
  return true;
}

rusty_racer_interfaces__msg__LaneDeviation *
rusty_racer_interfaces__msg__LaneDeviation__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rusty_racer_interfaces__msg__LaneDeviation * msg = (rusty_racer_interfaces__msg__LaneDeviation *)allocator.allocate(sizeof(rusty_racer_interfaces__msg__LaneDeviation), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rusty_racer_interfaces__msg__LaneDeviation));
  bool success = rusty_racer_interfaces__msg__LaneDeviation__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rusty_racer_interfaces__msg__LaneDeviation__destroy(rusty_racer_interfaces__msg__LaneDeviation * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rusty_racer_interfaces__msg__LaneDeviation__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rusty_racer_interfaces__msg__LaneDeviation__Sequence__init(rusty_racer_interfaces__msg__LaneDeviation__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rusty_racer_interfaces__msg__LaneDeviation * data = NULL;

  if (size) {
    data = (rusty_racer_interfaces__msg__LaneDeviation *)allocator.zero_allocate(size, sizeof(rusty_racer_interfaces__msg__LaneDeviation), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rusty_racer_interfaces__msg__LaneDeviation__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rusty_racer_interfaces__msg__LaneDeviation__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
rusty_racer_interfaces__msg__LaneDeviation__Sequence__fini(rusty_racer_interfaces__msg__LaneDeviation__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      rusty_racer_interfaces__msg__LaneDeviation__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

rusty_racer_interfaces__msg__LaneDeviation__Sequence *
rusty_racer_interfaces__msg__LaneDeviation__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rusty_racer_interfaces__msg__LaneDeviation__Sequence * array = (rusty_racer_interfaces__msg__LaneDeviation__Sequence *)allocator.allocate(sizeof(rusty_racer_interfaces__msg__LaneDeviation__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rusty_racer_interfaces__msg__LaneDeviation__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rusty_racer_interfaces__msg__LaneDeviation__Sequence__destroy(rusty_racer_interfaces__msg__LaneDeviation__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rusty_racer_interfaces__msg__LaneDeviation__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rusty_racer_interfaces__msg__LaneDeviation__Sequence__are_equal(const rusty_racer_interfaces__msg__LaneDeviation__Sequence * lhs, const rusty_racer_interfaces__msg__LaneDeviation__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rusty_racer_interfaces__msg__LaneDeviation__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rusty_racer_interfaces__msg__LaneDeviation__Sequence__copy(
  const rusty_racer_interfaces__msg__LaneDeviation__Sequence * input,
  rusty_racer_interfaces__msg__LaneDeviation__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rusty_racer_interfaces__msg__LaneDeviation);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rusty_racer_interfaces__msg__LaneDeviation * data =
      (rusty_racer_interfaces__msg__LaneDeviation *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rusty_racer_interfaces__msg__LaneDeviation__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rusty_racer_interfaces__msg__LaneDeviation__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rusty_racer_interfaces__msg__LaneDeviation__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
