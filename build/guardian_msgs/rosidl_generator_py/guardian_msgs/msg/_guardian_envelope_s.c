// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from guardian_msgs:msg/GuardianEnvelope.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "guardian_msgs/msg/detail/guardian_envelope__struct.h"
#include "guardian_msgs/msg/detail/guardian_envelope__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool guardian_msgs__msg__guardian_envelope__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[54];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("guardian_msgs.msg._guardian_envelope.GuardianEnvelope", full_classname_dest, 53) == 0);
  }
  guardian_msgs__msg__GuardianEnvelope * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // counter
    PyObject * field = PyObject_GetAttrString(_pymsg, "counter");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->counter = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // state
    PyObject * field = PyObject_GetAttrString(_pymsg, "state");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->state = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // active
    PyObject * field = PyObject_GetAttrString(_pymsg, "active");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->active = (Py_True == field);
    Py_DECREF(field);
  }
  {  // reason
    PyObject * field = PyObject_GetAttrString(_pymsg, "reason");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->reason = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "speed");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->speed = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // speed_cap
    PyObject * field = PyObject_GetAttrString(_pymsg, "speed_cap");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->speed_cap = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // brake_request
    PyObject * field = PyObject_GetAttrString(_pymsg, "brake_request");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->brake_request = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // steer_limit
    PyObject * field = PyObject_GetAttrString(_pymsg, "steer_limit");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->steer_limit = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // steer_shaped
    PyObject * field = PyObject_GetAttrString(_pymsg, "steer_shaped");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->steer_shaped = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // steer_rate_limit
    PyObject * field = PyObject_GetAttrString(_pymsg, "steer_rate_limit");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->steer_rate_limit = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // speed_limit_active
    PyObject * field = PyObject_GetAttrString(_pymsg, "speed_limit_active");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->speed_limit_active = (Py_True == field);
    Py_DECREF(field);
  }
  {  // lateral_limit_active
    PyObject * field = PyObject_GetAttrString(_pymsg, "lateral_limit_active");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->lateral_limit_active = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * guardian_msgs__msg__guardian_envelope__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of GuardianEnvelope */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("guardian_msgs.msg._guardian_envelope");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "GuardianEnvelope");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  guardian_msgs__msg__GuardianEnvelope * ros_message = (guardian_msgs__msg__GuardianEnvelope *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // counter
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->counter);
    {
      int rc = PyObject_SetAttrString(_pymessage, "counter", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // state
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->state);
    {
      int rc = PyObject_SetAttrString(_pymessage, "state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // active
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->active ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "active", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // reason
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->reason);
    {
      int rc = PyObject_SetAttrString(_pymessage, "reason", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // speed
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // speed_cap
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->speed_cap);
    {
      int rc = PyObject_SetAttrString(_pymessage, "speed_cap", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // brake_request
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->brake_request);
    {
      int rc = PyObject_SetAttrString(_pymessage, "brake_request", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steer_limit
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->steer_limit);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steer_limit", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steer_shaped
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->steer_shaped);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steer_shaped", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steer_rate_limit
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->steer_rate_limit);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steer_rate_limit", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // speed_limit_active
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->speed_limit_active ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "speed_limit_active", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lateral_limit_active
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->lateral_limit_active ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lateral_limit_active", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
