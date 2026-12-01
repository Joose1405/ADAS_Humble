// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guardian_msgs:msg/GuardianEnvelope.idl
// generated code does not contain a copyright notice
#include "guardian_msgs/msg/detail/guardian_envelope__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
guardian_msgs__msg__GuardianEnvelope__init(guardian_msgs__msg__GuardianEnvelope * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guardian_msgs__msg__GuardianEnvelope__fini(msg);
    return false;
  }
  // counter
  // state
  // active
  // reason
  // speed
  // speed_cap
  // brake_request
  // steer_limit
  // steer_shaped
  // steer_rate_limit
  // speed_limit_active
  // lateral_limit_active
  return true;
}

void
guardian_msgs__msg__GuardianEnvelope__fini(guardian_msgs__msg__GuardianEnvelope * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // counter
  // state
  // active
  // reason
  // speed
  // speed_cap
  // brake_request
  // steer_limit
  // steer_shaped
  // steer_rate_limit
  // speed_limit_active
  // lateral_limit_active
}

bool
guardian_msgs__msg__GuardianEnvelope__are_equal(const guardian_msgs__msg__GuardianEnvelope * lhs, const guardian_msgs__msg__GuardianEnvelope * rhs)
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
  // state
  if (lhs->state != rhs->state) {
    return false;
  }
  // active
  if (lhs->active != rhs->active) {
    return false;
  }
  // reason
  if (lhs->reason != rhs->reason) {
    return false;
  }
  // speed
  if (lhs->speed != rhs->speed) {
    return false;
  }
  // speed_cap
  if (lhs->speed_cap != rhs->speed_cap) {
    return false;
  }
  // brake_request
  if (lhs->brake_request != rhs->brake_request) {
    return false;
  }
  // steer_limit
  if (lhs->steer_limit != rhs->steer_limit) {
    return false;
  }
  // steer_shaped
  if (lhs->steer_shaped != rhs->steer_shaped) {
    return false;
  }
  // steer_rate_limit
  if (lhs->steer_rate_limit != rhs->steer_rate_limit) {
    return false;
  }
  // speed_limit_active
  if (lhs->speed_limit_active != rhs->speed_limit_active) {
    return false;
  }
  // lateral_limit_active
  if (lhs->lateral_limit_active != rhs->lateral_limit_active) {
    return false;
  }
  return true;
}

bool
guardian_msgs__msg__GuardianEnvelope__copy(
  const guardian_msgs__msg__GuardianEnvelope * input,
  guardian_msgs__msg__GuardianEnvelope * output)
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
  // state
  output->state = input->state;
  // active
  output->active = input->active;
  // reason
  output->reason = input->reason;
  // speed
  output->speed = input->speed;
  // speed_cap
  output->speed_cap = input->speed_cap;
  // brake_request
  output->brake_request = input->brake_request;
  // steer_limit
  output->steer_limit = input->steer_limit;
  // steer_shaped
  output->steer_shaped = input->steer_shaped;
  // steer_rate_limit
  output->steer_rate_limit = input->steer_rate_limit;
  // speed_limit_active
  output->speed_limit_active = input->speed_limit_active;
  // lateral_limit_active
  output->lateral_limit_active = input->lateral_limit_active;
  return true;
}

guardian_msgs__msg__GuardianEnvelope *
guardian_msgs__msg__GuardianEnvelope__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__GuardianEnvelope * msg = (guardian_msgs__msg__GuardianEnvelope *)allocator.allocate(sizeof(guardian_msgs__msg__GuardianEnvelope), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guardian_msgs__msg__GuardianEnvelope));
  bool success = guardian_msgs__msg__GuardianEnvelope__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guardian_msgs__msg__GuardianEnvelope__destroy(guardian_msgs__msg__GuardianEnvelope * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guardian_msgs__msg__GuardianEnvelope__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guardian_msgs__msg__GuardianEnvelope__Sequence__init(guardian_msgs__msg__GuardianEnvelope__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__GuardianEnvelope * data = NULL;

  if (size) {
    data = (guardian_msgs__msg__GuardianEnvelope *)allocator.zero_allocate(size, sizeof(guardian_msgs__msg__GuardianEnvelope), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guardian_msgs__msg__GuardianEnvelope__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guardian_msgs__msg__GuardianEnvelope__fini(&data[i - 1]);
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
guardian_msgs__msg__GuardianEnvelope__Sequence__fini(guardian_msgs__msg__GuardianEnvelope__Sequence * array)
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
      guardian_msgs__msg__GuardianEnvelope__fini(&array->data[i]);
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

guardian_msgs__msg__GuardianEnvelope__Sequence *
guardian_msgs__msg__GuardianEnvelope__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__GuardianEnvelope__Sequence * array = (guardian_msgs__msg__GuardianEnvelope__Sequence *)allocator.allocate(sizeof(guardian_msgs__msg__GuardianEnvelope__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guardian_msgs__msg__GuardianEnvelope__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guardian_msgs__msg__GuardianEnvelope__Sequence__destroy(guardian_msgs__msg__GuardianEnvelope__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guardian_msgs__msg__GuardianEnvelope__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guardian_msgs__msg__GuardianEnvelope__Sequence__are_equal(const guardian_msgs__msg__GuardianEnvelope__Sequence * lhs, const guardian_msgs__msg__GuardianEnvelope__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guardian_msgs__msg__GuardianEnvelope__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guardian_msgs__msg__GuardianEnvelope__Sequence__copy(
  const guardian_msgs__msg__GuardianEnvelope__Sequence * input,
  guardian_msgs__msg__GuardianEnvelope__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guardian_msgs__msg__GuardianEnvelope);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guardian_msgs__msg__GuardianEnvelope * data =
      (guardian_msgs__msg__GuardianEnvelope *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guardian_msgs__msg__GuardianEnvelope__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guardian_msgs__msg__GuardianEnvelope__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guardian_msgs__msg__GuardianEnvelope__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
