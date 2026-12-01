// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice
#include "guardian_msgs/msg/detail/adas_model_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
guardian_msgs__msg__AdasModelStatus__init(guardian_msgs__msg__AdasModelStatus * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    guardian_msgs__msg__AdasModelStatus__fini(msg);
    return false;
  }
  // mode
  // cause
  // adas_enable
  // autonomous
  // envelope_fresh
  // envelope_ever_trusted
  // envelope_age_s
  // guardian_state
  // guardian_active
  // guardian_reason
  // v_valid
  // v_meas
  // driver_braking
  // driver_brake_valid
  // speed_cap_used
  // brake_env
  // brake_own_law
  // brake_target
  // brake_applied
  // rx_count
  // rx_invalid
  // rx_repeat
  // rx_anomaly
  return true;
}

void
guardian_msgs__msg__AdasModelStatus__fini(guardian_msgs__msg__AdasModelStatus * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // mode
  // cause
  // adas_enable
  // autonomous
  // envelope_fresh
  // envelope_ever_trusted
  // envelope_age_s
  // guardian_state
  // guardian_active
  // guardian_reason
  // v_valid
  // v_meas
  // driver_braking
  // driver_brake_valid
  // speed_cap_used
  // brake_env
  // brake_own_law
  // brake_target
  // brake_applied
  // rx_count
  // rx_invalid
  // rx_repeat
  // rx_anomaly
}

bool
guardian_msgs__msg__AdasModelStatus__are_equal(const guardian_msgs__msg__AdasModelStatus * lhs, const guardian_msgs__msg__AdasModelStatus * rhs)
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
  // mode
  if (lhs->mode != rhs->mode) {
    return false;
  }
  // cause
  if (lhs->cause != rhs->cause) {
    return false;
  }
  // adas_enable
  if (lhs->adas_enable != rhs->adas_enable) {
    return false;
  }
  // autonomous
  if (lhs->autonomous != rhs->autonomous) {
    return false;
  }
  // envelope_fresh
  if (lhs->envelope_fresh != rhs->envelope_fresh) {
    return false;
  }
  // envelope_ever_trusted
  if (lhs->envelope_ever_trusted != rhs->envelope_ever_trusted) {
    return false;
  }
  // envelope_age_s
  if (lhs->envelope_age_s != rhs->envelope_age_s) {
    return false;
  }
  // guardian_state
  if (lhs->guardian_state != rhs->guardian_state) {
    return false;
  }
  // guardian_active
  if (lhs->guardian_active != rhs->guardian_active) {
    return false;
  }
  // guardian_reason
  if (lhs->guardian_reason != rhs->guardian_reason) {
    return false;
  }
  // v_valid
  if (lhs->v_valid != rhs->v_valid) {
    return false;
  }
  // v_meas
  if (lhs->v_meas != rhs->v_meas) {
    return false;
  }
  // driver_braking
  if (lhs->driver_braking != rhs->driver_braking) {
    return false;
  }
  // driver_brake_valid
  if (lhs->driver_brake_valid != rhs->driver_brake_valid) {
    return false;
  }
  // speed_cap_used
  if (lhs->speed_cap_used != rhs->speed_cap_used) {
    return false;
  }
  // brake_env
  if (lhs->brake_env != rhs->brake_env) {
    return false;
  }
  // brake_own_law
  if (lhs->brake_own_law != rhs->brake_own_law) {
    return false;
  }
  // brake_target
  if (lhs->brake_target != rhs->brake_target) {
    return false;
  }
  // brake_applied
  if (lhs->brake_applied != rhs->brake_applied) {
    return false;
  }
  // rx_count
  if (lhs->rx_count != rhs->rx_count) {
    return false;
  }
  // rx_invalid
  if (lhs->rx_invalid != rhs->rx_invalid) {
    return false;
  }
  // rx_repeat
  if (lhs->rx_repeat != rhs->rx_repeat) {
    return false;
  }
  // rx_anomaly
  if (lhs->rx_anomaly != rhs->rx_anomaly) {
    return false;
  }
  return true;
}

bool
guardian_msgs__msg__AdasModelStatus__copy(
  const guardian_msgs__msg__AdasModelStatus * input,
  guardian_msgs__msg__AdasModelStatus * output)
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
  // mode
  output->mode = input->mode;
  // cause
  output->cause = input->cause;
  // adas_enable
  output->adas_enable = input->adas_enable;
  // autonomous
  output->autonomous = input->autonomous;
  // envelope_fresh
  output->envelope_fresh = input->envelope_fresh;
  // envelope_ever_trusted
  output->envelope_ever_trusted = input->envelope_ever_trusted;
  // envelope_age_s
  output->envelope_age_s = input->envelope_age_s;
  // guardian_state
  output->guardian_state = input->guardian_state;
  // guardian_active
  output->guardian_active = input->guardian_active;
  // guardian_reason
  output->guardian_reason = input->guardian_reason;
  // v_valid
  output->v_valid = input->v_valid;
  // v_meas
  output->v_meas = input->v_meas;
  // driver_braking
  output->driver_braking = input->driver_braking;
  // driver_brake_valid
  output->driver_brake_valid = input->driver_brake_valid;
  // speed_cap_used
  output->speed_cap_used = input->speed_cap_used;
  // brake_env
  output->brake_env = input->brake_env;
  // brake_own_law
  output->brake_own_law = input->brake_own_law;
  // brake_target
  output->brake_target = input->brake_target;
  // brake_applied
  output->brake_applied = input->brake_applied;
  // rx_count
  output->rx_count = input->rx_count;
  // rx_invalid
  output->rx_invalid = input->rx_invalid;
  // rx_repeat
  output->rx_repeat = input->rx_repeat;
  // rx_anomaly
  output->rx_anomaly = input->rx_anomaly;
  return true;
}

guardian_msgs__msg__AdasModelStatus *
guardian_msgs__msg__AdasModelStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__AdasModelStatus * msg = (guardian_msgs__msg__AdasModelStatus *)allocator.allocate(sizeof(guardian_msgs__msg__AdasModelStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(guardian_msgs__msg__AdasModelStatus));
  bool success = guardian_msgs__msg__AdasModelStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
guardian_msgs__msg__AdasModelStatus__destroy(guardian_msgs__msg__AdasModelStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    guardian_msgs__msg__AdasModelStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
guardian_msgs__msg__AdasModelStatus__Sequence__init(guardian_msgs__msg__AdasModelStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__AdasModelStatus * data = NULL;

  if (size) {
    data = (guardian_msgs__msg__AdasModelStatus *)allocator.zero_allocate(size, sizeof(guardian_msgs__msg__AdasModelStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = guardian_msgs__msg__AdasModelStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        guardian_msgs__msg__AdasModelStatus__fini(&data[i - 1]);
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
guardian_msgs__msg__AdasModelStatus__Sequence__fini(guardian_msgs__msg__AdasModelStatus__Sequence * array)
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
      guardian_msgs__msg__AdasModelStatus__fini(&array->data[i]);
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

guardian_msgs__msg__AdasModelStatus__Sequence *
guardian_msgs__msg__AdasModelStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  guardian_msgs__msg__AdasModelStatus__Sequence * array = (guardian_msgs__msg__AdasModelStatus__Sequence *)allocator.allocate(sizeof(guardian_msgs__msg__AdasModelStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = guardian_msgs__msg__AdasModelStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
guardian_msgs__msg__AdasModelStatus__Sequence__destroy(guardian_msgs__msg__AdasModelStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    guardian_msgs__msg__AdasModelStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
guardian_msgs__msg__AdasModelStatus__Sequence__are_equal(const guardian_msgs__msg__AdasModelStatus__Sequence * lhs, const guardian_msgs__msg__AdasModelStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!guardian_msgs__msg__AdasModelStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
guardian_msgs__msg__AdasModelStatus__Sequence__copy(
  const guardian_msgs__msg__AdasModelStatus__Sequence * input,
  guardian_msgs__msg__AdasModelStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(guardian_msgs__msg__AdasModelStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    guardian_msgs__msg__AdasModelStatus * data =
      (guardian_msgs__msg__AdasModelStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!guardian_msgs__msg__AdasModelStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          guardian_msgs__msg__AdasModelStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!guardian_msgs__msg__AdasModelStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
