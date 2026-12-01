// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guardian_msgs:msg/SteeringLimits.idl
// generated code does not contain a copyright notice
#include "guardian_msgs/msg/detail/steering_limits__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
guardian_msgs__msg__SteeringLimits__init(guardian_msgs__msg__SteeringLimits * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guardian_msgs__msg__SteeringLimits__fini(msg);
    return false;
  }
  // counter
  // lat_enable
  // valid
  // limit_left_rad
  // limit_right_rad
  // zone_left_rad
  // zone_right_rad
  // speed_used_mps
  return true;
}

void
guardian_msgs__msg__SteeringLimits__fini(guardian_msgs__msg__SteeringLimits * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // counter
  // lat_enable
  // valid
  // limit_left_rad
  // limit_right_rad
  // zone_left_rad
  // zone_right_rad
  // speed_used_mps
}

bool
guardian_msgs__msg__SteeringLimits__are_equal(const guardian_msgs__msg__SteeringLimits * lhs, const guardian_msgs__msg__SteeringLimits * rhs)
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
  // counter
  if (lhs->counter != rhs->counter) {
    return false;
  }
  // lat_enable
  if (lhs->lat_enable != rhs->lat_enable) {
    return false;
  }
  // valid
  if (lhs->valid != rhs->valid) {
    return false;
  }
  // limit_left_rad
  if (lhs->limit_left_rad != rhs->limit_left_rad) {
    return false;
  }
  // limit_right_rad
  if (lhs->limit_right_rad != rhs->limit_right_rad) {
    return false;
  }
  // zone_left_rad
  if (lhs->zone_left_rad != rhs->zone_left_rad) {
    return false;
  }
  // zone_right_rad
  if (lhs->zone_right_rad != rhs->zone_right_rad) {
    return false;
  }
  // speed_used_mps
  if (lhs->speed_used_mps != rhs->speed_used_mps) {
    return false;
  }
  return true;
}

bool
guardian_msgs__msg__SteeringLimits__copy(
  const guardian_msgs__msg__SteeringLimits * input,
  guardian_msgs__msg__SteeringLimits * output)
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
  // counter
  output->counter = input->counter;
  // lat_enable
  output->lat_enable = input->lat_enable;
  // valid
  output->valid = input->valid;
  // limit_left_rad
  output->limit_left_rad = input->limit_left_rad;
  // limit_right_rad
  output->limit_right_rad = input->limit_right_rad;
  // zone_left_rad
  output->zone_left_rad = input->zone_left_rad;
  // zone_right_rad
  output->zone_right_rad = input->zone_right_rad;
  // speed_used_mps
  output->speed_used_mps = input->speed_used_mps;
  return true;
}

guardian_msgs__msg__SteeringLimits *
guardian_msgs__msg__SteeringLimits__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__SteeringLimits * msg = (guardian_msgs__msg__SteeringLimits *)allocator.allocate(sizeof(guardian_msgs__msg__SteeringLimits), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guardian_msgs__msg__SteeringLimits));
  bool success = guardian_msgs__msg__SteeringLimits__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guardian_msgs__msg__SteeringLimits__destroy(guardian_msgs__msg__SteeringLimits * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guardian_msgs__msg__SteeringLimits__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guardian_msgs__msg__SteeringLimits__Sequence__init(guardian_msgs__msg__SteeringLimits__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__SteeringLimits * data = NULL;

  if (size) {
    data = (guardian_msgs__msg__SteeringLimits *)allocator.zero_allocate(size, sizeof(guardian_msgs__msg__SteeringLimits), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guardian_msgs__msg__SteeringLimits__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guardian_msgs__msg__SteeringLimits__fini(&data[i - 1]);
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
guardian_msgs__msg__SteeringLimits__Sequence__fini(guardian_msgs__msg__SteeringLimits__Sequence * array)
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
      guardian_msgs__msg__SteeringLimits__fini(&array->data[i]);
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

guardian_msgs__msg__SteeringLimits__Sequence *
guardian_msgs__msg__SteeringLimits__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__SteeringLimits__Sequence * array = (guardian_msgs__msg__SteeringLimits__Sequence *)allocator.allocate(sizeof(guardian_msgs__msg__SteeringLimits__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guardian_msgs__msg__SteeringLimits__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guardian_msgs__msg__SteeringLimits__Sequence__destroy(guardian_msgs__msg__SteeringLimits__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guardian_msgs__msg__SteeringLimits__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guardian_msgs__msg__SteeringLimits__Sequence__are_equal(const guardian_msgs__msg__SteeringLimits__Sequence * lhs, const guardian_msgs__msg__SteeringLimits__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guardian_msgs__msg__SteeringLimits__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guardian_msgs__msg__SteeringLimits__Sequence__copy(
  const guardian_msgs__msg__SteeringLimits__Sequence * input,
  guardian_msgs__msg__SteeringLimits__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guardian_msgs__msg__SteeringLimits);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guardian_msgs__msg__SteeringLimits * data =
      (guardian_msgs__msg__SteeringLimits *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guardian_msgs__msg__SteeringLimits__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guardian_msgs__msg__SteeringLimits__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guardian_msgs__msg__SteeringLimits__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
