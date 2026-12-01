// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from av_msgs:msg/SpeedLimitPoint.idl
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
#include "av_msgs/msg/detail/speed_limit_point__struct.h"
#include "av_msgs/msg/detail/speed_limit_point__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool av_msgs__msg__speed_limit_point__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[47];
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
    assert(strncmp("av_msgs.msg._speed_limit_point.SpeedLimitPoint", full_classname_dest, 46) == 0);
  }
  av_msgs__msg__SpeedLimitPoint * ros_message = _ros_message;
  {  // s
    PyObject * field = PyObject_GetAttrString(_pymsg, "s");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->s = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // v_max
    PyObject * field = PyObject_GetAttrString(_pymsg, "v_max");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->v_max = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // s_binding
    PyObject * field = PyObject_GetAttrString(_pymsg, "s_binding");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->s_binding = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // kappa_binding
    PyObject * field = PyObject_GetAttrString(_pymsg, "kappa_binding");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->kappa_binding = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * av_msgs__msg__speed_limit_point__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of SpeedLimitPoint */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("av_msgs.msg._speed_limit_point");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "SpeedLimitPoint");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  av_msgs__msg__SpeedLimitPoint * ros_message = (av_msgs__msg__SpeedLimitPoint *)raw_ros_message;
  {  // s
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // v_max
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->v_max);
    {
      int rc = PyObject_SetAttrString(_pymessage, "v_max", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // s_binding
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->s_binding);
    {
      int rc = PyObject_SetAttrString(_pymessage, "s_binding", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // kappa_binding
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->kappa_binding);
    {
      int rc = PyObject_SetAttrString(_pymessage, "kappa_binding", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
