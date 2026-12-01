// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from av_msgs:msg/CommandLimits.idl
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
#include "av_msgs/msg/detail/command_limits__struct.h"
#include "av_msgs/msg/detail/command_limits__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool av_msgs__msg__command_limits__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[42];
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
    assert(strncmp("av_msgs.msg._command_limits.CommandLimits", full_classname_dest, 41) == 0);
  }
  av_msgs__msg__CommandLimits * ros_message = _ros_message;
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
  {  // max_speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_speed");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_speed = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_accel
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_accel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_accel = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_accel
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_accel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_accel = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_lat_accel
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_lat_accel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_lat_accel = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_steer_angle
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_steer_angle");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_steer_angle = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_steer_rate
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_steer_rate");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_steer_rate = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // lateral_authority
    PyObject * field = PyObject_GetAttrString(_pymsg, "lateral_authority");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->lateral_authority = (Py_True == field);
    Py_DECREF(field);
  }
  {  // longitudinal_authority
    PyObject * field = PyObject_GetAttrString(_pymsg, "longitudinal_authority");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->longitudinal_authority = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * av_msgs__msg__command_limits__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of CommandLimits */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("av_msgs.msg._command_limits");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "CommandLimits");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  av_msgs__msg__CommandLimits * ros_message = (av_msgs__msg__CommandLimits *)raw_ros_message;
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
  {  // max_speed
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_accel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_accel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_accel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_accel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_accel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_accel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_lat_accel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_lat_accel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_lat_accel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_steer_angle
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_steer_angle);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_steer_angle", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_steer_rate
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_steer_rate);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_steer_rate", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lateral_authority
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->lateral_authority ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lateral_authority", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // longitudinal_authority
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->longitudinal_authority ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "longitudinal_authority", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
