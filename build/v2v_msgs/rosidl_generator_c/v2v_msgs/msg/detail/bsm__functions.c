// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from v2v_msgs:msg/BSM.idl
// generated code does not contain a copyright notice
#include "v2v_msgs/msg/detail/bsm__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `ego_odom`
#include "nav_msgs/msg/detail/odometry__functions.h"

bool
v2v_msgs__msg__BSM__init(v2v_msgs__msg__BSM * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    v2v_msgs__msg__BSM__fini(msg);
    return false;
  }
  // ego_odom
  if (!nav_msgs__msg__Odometry__init(&msg->ego_odom)) {
    v2v_msgs__msg__BSM__fini(msg);
    return false;
  }
  // velocity
  // acceleration
  // msg_count
  return true;
}

void
v2v_msgs__msg__BSM__fini(v2v_msgs__msg__BSM * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // ego_odom
  nav_msgs__msg__Odometry__fini(&msg->ego_odom);
  // velocity
  // acceleration
  // msg_count
}

bool
v2v_msgs__msg__BSM__are_equal(const v2v_msgs__msg__BSM * lhs, const v2v_msgs__msg__BSM * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // ego_odom
  if (!nav_msgs__msg__Odometry__are_equal(
      &(lhs->ego_odom), &(rhs->ego_odom)))
  {
    return false;
  }
  // velocity
  if (lhs->velocity != rhs->velocity) {
    return false;
  }
  // acceleration
  if (lhs->acceleration != rhs->acceleration) {
    return false;
  }
  // msg_count
  if (lhs->msg_count != rhs->msg_count) {
    return false;
  }
  return true;
}

bool
v2v_msgs__msg__BSM__copy(
  const v2v_msgs__msg__BSM * input,
  v2v_msgs__msg__BSM * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // ego_odom
  if (!nav_msgs__msg__Odometry__copy(
      &(input->ego_odom), &(output->ego_odom)))
  {
    return false;
  }
  // velocity
  output->velocity = input->velocity;
  // acceleration
  output->acceleration = input->acceleration;
  // msg_count
  output->msg_count = input->msg_count;
  return true;
}

v2v_msgs__msg__BSM *
v2v_msgs__msg__BSM__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  v2v_msgs__msg__BSM * msg = (v2v_msgs__msg__BSM *)allocator.allocate(sizeof(v2v_msgs__msg__BSM), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(v2v_msgs__msg__BSM));
  bool success = v2v_msgs__msg__BSM__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
v2v_msgs__msg__BSM__destroy(v2v_msgs__msg__BSM * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    v2v_msgs__msg__BSM__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
v2v_msgs__msg__BSM__Sequence__init(v2v_msgs__msg__BSM__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  v2v_msgs__msg__BSM * data = NULL;

  if (size) {
    data = (v2v_msgs__msg__BSM *)allocator.zero_allocate(size, sizeof(v2v_msgs__msg__BSM), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = v2v_msgs__msg__BSM__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        v2v_msgs__msg__BSM__fini(&data[i - 1]);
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
v2v_msgs__msg__BSM__Sequence__fini(v2v_msgs__msg__BSM__Sequence * array)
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
      v2v_msgs__msg__BSM__fini(&array->data[i]);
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

v2v_msgs__msg__BSM__Sequence *
v2v_msgs__msg__BSM__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  v2v_msgs__msg__BSM__Sequence * array = (v2v_msgs__msg__BSM__Sequence *)allocator.allocate(sizeof(v2v_msgs__msg__BSM__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = v2v_msgs__msg__BSM__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
v2v_msgs__msg__BSM__Sequence__destroy(v2v_msgs__msg__BSM__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    v2v_msgs__msg__BSM__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
v2v_msgs__msg__BSM__Sequence__are_equal(const v2v_msgs__msg__BSM__Sequence * lhs, const v2v_msgs__msg__BSM__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!v2v_msgs__msg__BSM__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
v2v_msgs__msg__BSM__Sequence__copy(
  const v2v_msgs__msg__BSM__Sequence * input,
  v2v_msgs__msg__BSM__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(v2v_msgs__msg__BSM);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    v2v_msgs__msg__BSM * data =
      (v2v_msgs__msg__BSM *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!v2v_msgs__msg__BSM__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          v2v_msgs__msg__BSM__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!v2v_msgs__msg__BSM__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
