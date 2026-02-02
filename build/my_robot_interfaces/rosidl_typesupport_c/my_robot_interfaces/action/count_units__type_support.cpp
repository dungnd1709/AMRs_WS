// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from my_robot_interfaces:action/CountUnits.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "my_robot_interfaces/action/detail/count_units__struct.h"
#include "my_robot_interfaces/action/detail/count_units__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_Goal_type_support_ids_t;

static const _CountUnits_Goal_type_support_ids_t _CountUnits_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_Goal_type_support_symbol_names_t _CountUnits_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_Goal)),
  }
};

typedef struct _CountUnits_Goal_type_support_data_t
{
  void * data[2];
} _CountUnits_Goal_type_support_data_t;

static _CountUnits_Goal_type_support_data_t _CountUnits_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_Goal_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_Goal)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_Result_type_support_ids_t;

static const _CountUnits_Result_type_support_ids_t _CountUnits_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_Result_type_support_symbol_names_t _CountUnits_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_Result)),
  }
};

typedef struct _CountUnits_Result_type_support_data_t
{
  void * data[2];
} _CountUnits_Result_type_support_data_t;

static _CountUnits_Result_type_support_data_t _CountUnits_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_Result_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_Result_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_Result_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_Result)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_Feedback_type_support_ids_t;

static const _CountUnits_Feedback_type_support_ids_t _CountUnits_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_Feedback_type_support_symbol_names_t _CountUnits_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_Feedback)),
  }
};

typedef struct _CountUnits_Feedback_type_support_data_t
{
  void * data[2];
} _CountUnits_Feedback_type_support_data_t;

static _CountUnits_Feedback_type_support_data_t _CountUnits_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_Feedback_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_Feedback)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_SendGoal_Request_type_support_ids_t;

static const _CountUnits_SendGoal_Request_type_support_ids_t _CountUnits_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_SendGoal_Request_type_support_symbol_names_t _CountUnits_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_SendGoal_Request)),
  }
};

typedef struct _CountUnits_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _CountUnits_SendGoal_Request_type_support_data_t;

static _CountUnits_SendGoal_Request_type_support_data_t _CountUnits_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_SendGoal_Request_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_SendGoal_Request)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_SendGoal_Response_type_support_ids_t;

static const _CountUnits_SendGoal_Response_type_support_ids_t _CountUnits_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_SendGoal_Response_type_support_symbol_names_t _CountUnits_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_SendGoal_Response)),
  }
};

typedef struct _CountUnits_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _CountUnits_SendGoal_Response_type_support_data_t;

static _CountUnits_SendGoal_Response_type_support_data_t _CountUnits_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_SendGoal_Response_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_SendGoal_Response)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_SendGoal_type_support_ids_t;

static const _CountUnits_SendGoal_type_support_ids_t _CountUnits_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_SendGoal_type_support_symbol_names_t _CountUnits_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_SendGoal)),
  }
};

typedef struct _CountUnits_SendGoal_type_support_data_t
{
  void * data[2];
} _CountUnits_SendGoal_type_support_data_t;

static _CountUnits_SendGoal_type_support_data_t _CountUnits_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_SendGoal_service_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t CountUnits_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_SendGoal)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_GetResult_Request_type_support_ids_t;

static const _CountUnits_GetResult_Request_type_support_ids_t _CountUnits_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_GetResult_Request_type_support_symbol_names_t _CountUnits_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_GetResult_Request)),
  }
};

typedef struct _CountUnits_GetResult_Request_type_support_data_t
{
  void * data[2];
} _CountUnits_GetResult_Request_type_support_data_t;

static _CountUnits_GetResult_Request_type_support_data_t _CountUnits_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_GetResult_Request_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_GetResult_Request)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_GetResult_Response_type_support_ids_t;

static const _CountUnits_GetResult_Response_type_support_ids_t _CountUnits_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_GetResult_Response_type_support_symbol_names_t _CountUnits_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_GetResult_Response)),
  }
};

typedef struct _CountUnits_GetResult_Response_type_support_data_t
{
  void * data[2];
} _CountUnits_GetResult_Response_type_support_data_t;

static _CountUnits_GetResult_Response_type_support_data_t _CountUnits_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_GetResult_Response_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_GetResult_Response)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_GetResult_type_support_ids_t;

static const _CountUnits_GetResult_type_support_ids_t _CountUnits_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_GetResult_type_support_symbol_names_t _CountUnits_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_GetResult)),
  }
};

typedef struct _CountUnits_GetResult_type_support_data_t
{
  void * data[2];
} _CountUnits_GetResult_type_support_data_t;

static _CountUnits_GetResult_type_support_data_t _CountUnits_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_GetResult_service_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t CountUnits_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_GetResult)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__struct.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _CountUnits_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _CountUnits_FeedbackMessage_type_support_ids_t;

static const _CountUnits_FeedbackMessage_type_support_ids_t _CountUnits_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _CountUnits_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _CountUnits_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _CountUnits_FeedbackMessage_type_support_symbol_names_t _CountUnits_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, my_robot_interfaces, action, CountUnits_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, my_robot_interfaces, action, CountUnits_FeedbackMessage)),
  }
};

typedef struct _CountUnits_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _CountUnits_FeedbackMessage_type_support_data_t;

static _CountUnits_FeedbackMessage_type_support_data_t _CountUnits_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _CountUnits_FeedbackMessage_message_typesupport_map = {
  2,
  "my_robot_interfaces",
  &_CountUnits_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_CountUnits_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_CountUnits_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t CountUnits_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_CountUnits_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace my_robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_FeedbackMessage)() {
  return &::my_robot_interfaces::action::rosidl_typesupport_c::CountUnits_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "my_robot_interfaces/action/count_units.h"
// already included above
// #include "my_robot_interfaces/action/detail/count_units__type_support.h"

static rosidl_action_type_support_t _my_robot_interfaces__action__CountUnits__typesupport_c;

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, my_robot_interfaces, action, CountUnits)()
{
  // Thread-safe by always writing the same values to the static struct
  _my_robot_interfaces__action__CountUnits__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_SendGoal)();
  _my_robot_interfaces__action__CountUnits__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_GetResult)();
  _my_robot_interfaces__action__CountUnits__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _my_robot_interfaces__action__CountUnits__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, my_robot_interfaces, action, CountUnits_FeedbackMessage)();
  _my_robot_interfaces__action__CountUnits__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_my_robot_interfaces__action__CountUnits__typesupport_c;
}

#ifdef __cplusplus
}
#endif
