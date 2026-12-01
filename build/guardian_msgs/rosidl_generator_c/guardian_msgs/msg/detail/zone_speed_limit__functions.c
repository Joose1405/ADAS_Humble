// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guardian_msgs:msg/ZoneSpeedLimit.idl
// generated code does not contain a copyright notice
#include "guardian_msgs/msg/detail/zone_speed_limit__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
guardian_msgs__msg__ZoneSpeedLimit__init(guardian_msgs__msg__ZoneSpeedLimit * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guardian_msgs__msg__ZoneSpeedLimit__fini(msg);
    return false;
  }
  // zone_id
  // limit_mps
  // valid
  return true;
}

void
guardian_msgs__msg__ZoneSpeedLimit__fini(guardian_msgs__msg__ZoneSpeedLimit * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // zone_id
  // limit_mps
  // valid
}

bool
guardian_msgs__msg__ZoneSpeedLimit__are_equal(const guardian_msgs__msg__ZoneSpeedLimit * lhs, const guardian_msgs__msg__ZoneSpeedLimit * rhs)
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
  // zone_id
  if (lhs->zone_id != rhs->zone_id) {
    return false;
  }
  // limit_mps
  if (lhs->limit_mps != rhs->limit_mps) {
    return false;
  }
  // valid
  if (lhs->valid != rhs->valid) {
    return false;
  }
  return true;
}

bool
guardian_msgs__msg__ZoneSpeedLimit__copy(
  const guardian_msgs__msg__ZoneSpeedLimit * input,
  guardian_msgs__msg__ZoneSpeedLimit * output)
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
  // zone_id
  output->zone_id = input->zone_id;
  // limit_mps
  output->limit_mps = input->limit_mps;
  // valid
  output->valid = input->valid;
  return true;
}

guardian_msgs__msg__ZoneSpeedLimit *
guardian_msgs__msg__ZoneSpeedLimit__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__ZoneSpeedLimit * msg = (guardian_msgs__msg__ZoneSpeedLimit *)allocator.allocate(sizeof(guardian_msgs__msg__ZoneSpeedLimit), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guardian_msgs__msg__ZoneSpeedLimit));
  bool success = guardian_msgs__msg__ZoneSpeedLimit__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guardian_msgs__msg__ZoneSpeedLimit__destroy(guardian_msgs__msg__ZoneSpeedLimit * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guardian_msgs__msg__ZoneSpeedLimit__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guardian_msgs__msg__ZoneSpeedLimit__Sequence__init(guardian_msgs__msg__ZoneSpeedLimit__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__ZoneSpeedLimit * data = NULL;

  if (size) {
    data = (guardian_msgs__msg__ZoneSpeedLimit *)allocator.zero_allocate(size, sizeof(guardian_msgs__msg__ZoneSpeedLimit), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guardian_msgs__msg__ZoneSpeedLimit__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guardian_msgs__msg__ZoneSpeedLimit__fini(&data[i - 1]);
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
guardian_msgs__msg__ZoneSpeedLimit__Sequence__fini(guardian_msgs__msg__ZoneSpeedLimit__Sequence * array)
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
      guardian_msgs__msg__ZoneSpeedLimit__fini(&array->data[i]);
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

guardian_msgs__msg__ZoneSpeedLimit__Sequence *
guardian_msgs__msg__ZoneSpeedLimit__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__ZoneSpeedLimit__Sequence * array = (guardian_msgs__msg__ZoneSpeedLimit__Sequence *)allocator.allocate(sizeof(guardian_msgs__msg__ZoneSpeedLimit__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guardian_msgs__msg__ZoneSpeedLimit__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guardian_msgs__msg__ZoneSpeedLimit__Sequence__destroy(guardian_msgs__msg__ZoneSpeedLimit__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guardian_msgs__msg__ZoneSpeedLimit__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guardian_msgs__msg__ZoneSpeedLimit__Sequence__are_equal(const guardian_msgs__msg__ZoneSpeedLimit__Sequence * lhs, const guardian_msgs__msg__ZoneSpeedLimit__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guardian_msgs__msg__ZoneSpeedLimit__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guardian_msgs__msg__ZoneSpeedLimit__Sequence__copy(
  const guardian_msgs__msg__ZoneSpeedLimit__Sequence * input,
  guardian_msgs__msg__ZoneSpeedLimit__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guardian_msgs__msg__ZoneSpeedLimit);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guardian_msgs__msg__ZoneSpeedLimit * data =
      (guardian_msgs__msg__ZoneSpeedLimit *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guardian_msgs__msg__ZoneSpeedLimit__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guardian_msgs__msg__ZoneSpeedLimit__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guardian_msgs__msg__ZoneSpeedLimit__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
