// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "av_msgs/msg/detail/localization_health__struct.h"
#include "av_msgs/msg/detail/localization_health__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace av_msgs
{

namespace msg
{

namespace rosidl_typesupport_c
{

typedef struct _LocalizationHealth_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _LocalizationHealth_type_support_ids_t;

static const _LocalizationHealth_type_support_ids_t _LocalizationHealth_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _LocalizationHealth_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _LocalizationHealth_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _LocalizationHealth_type_support_symbol_names_t _LocalizationHealth_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, av_msgs, msg, LocalizationHealth)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, av_msgs, msg, LocalizationHealth)),
  }
};

typedef struct _LocalizationHealth_type_support_data_t
{
  void * data[2];
} _LocalizationHealth_type_support_data_t;

static _LocalizationHealth_type_support_data_t _LocalizationHealth_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _LocalizationHealth_message_typesupport_map = {
  2,
  "av_msgs",
  &_LocalizationHealth_message_typesupport_ids.typesupport_identifier[0],
  &_LocalizationHealth_message_typesupport_symbol_names.symbol_name[0],
  &_LocalizationHealth_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t LocalizationHealth_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_LocalizationHealth_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace msg

}  // namespace av_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, av_msgs, msg, LocalizationHealth)() {
  return &::av_msgs::msg::rosidl_typesupport_c::LocalizationHealth_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
