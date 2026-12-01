# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/PathStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_PathStatus(type):
    """Metaclass of message 'PathStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'STATUS_VALID': 0,
        'STATUS_STALE': 1,
        'STATUS_DEGRADED': 2,
        'STATUS_FAILED': 3,
        'REASON_NONE': 0,
        'REASON_SOLVER_DIVERGED': 1,
        'REASON_MAX_ITERATIONS': 2,
        'REASON_NO_TRAIL_RECEIVED': 3,
        'REASON_TRAIL_TOO_SHORT': 4,
        'REASON_EGO_OFF_TRAIL': 5,
        'REASON_OBSTACLE_INFEASIBLE': 6,
        'REASON_CURVATURE_FALLBACK': 7,
        'REASON_DEADLINE_EXCEEDED': 8,
        'REASON_NO_EGO_ODOM': 9,
        'REASON_LEADER_COASTING': 11,
        'REASON_LEADER_LOST': 12,
        'REASON_OBSTACLES_STALE': 10,
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('av_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'av_msgs.msg.PathStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__path_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__path_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__path_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__path_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__path_status

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'STATUS_VALID': cls.__constants['STATUS_VALID'],
            'STATUS_STALE': cls.__constants['STATUS_STALE'],
            'STATUS_DEGRADED': cls.__constants['STATUS_DEGRADED'],
            'STATUS_FAILED': cls.__constants['STATUS_FAILED'],
            'REASON_NONE': cls.__constants['REASON_NONE'],
            'REASON_SOLVER_DIVERGED': cls.__constants['REASON_SOLVER_DIVERGED'],
            'REASON_MAX_ITERATIONS': cls.__constants['REASON_MAX_ITERATIONS'],
            'REASON_NO_TRAIL_RECEIVED': cls.__constants['REASON_NO_TRAIL_RECEIVED'],
            'REASON_TRAIL_TOO_SHORT': cls.__constants['REASON_TRAIL_TOO_SHORT'],
            'REASON_EGO_OFF_TRAIL': cls.__constants['REASON_EGO_OFF_TRAIL'],
            'REASON_OBSTACLE_INFEASIBLE': cls.__constants['REASON_OBSTACLE_INFEASIBLE'],
            'REASON_CURVATURE_FALLBACK': cls.__constants['REASON_CURVATURE_FALLBACK'],
            'REASON_DEADLINE_EXCEEDED': cls.__constants['REASON_DEADLINE_EXCEEDED'],
            'REASON_NO_EGO_ODOM': cls.__constants['REASON_NO_EGO_ODOM'],
            'REASON_LEADER_COASTING': cls.__constants['REASON_LEADER_COASTING'],
            'REASON_LEADER_LOST': cls.__constants['REASON_LEADER_LOST'],
            'REASON_OBSTACLES_STALE': cls.__constants['REASON_OBSTACLES_STALE'],
        }

    @property
    def STATUS_VALID(self):
        """Message constant 'STATUS_VALID'."""
        return Metaclass_PathStatus.__constants['STATUS_VALID']

    @property
    def STATUS_STALE(self):
        """Message constant 'STATUS_STALE'."""
        return Metaclass_PathStatus.__constants['STATUS_STALE']

    @property
    def STATUS_DEGRADED(self):
        """Message constant 'STATUS_DEGRADED'."""
        return Metaclass_PathStatus.__constants['STATUS_DEGRADED']

    @property
    def STATUS_FAILED(self):
        """Message constant 'STATUS_FAILED'."""
        return Metaclass_PathStatus.__constants['STATUS_FAILED']

    @property
    def REASON_NONE(self):
        """Message constant 'REASON_NONE'."""
        return Metaclass_PathStatus.__constants['REASON_NONE']

    @property
    def REASON_SOLVER_DIVERGED(self):
        """Message constant 'REASON_SOLVER_DIVERGED'."""
        return Metaclass_PathStatus.__constants['REASON_SOLVER_DIVERGED']

    @property
    def REASON_MAX_ITERATIONS(self):
        """Message constant 'REASON_MAX_ITERATIONS'."""
        return Metaclass_PathStatus.__constants['REASON_MAX_ITERATIONS']

    @property
    def REASON_NO_TRAIL_RECEIVED(self):
        """Message constant 'REASON_NO_TRAIL_RECEIVED'."""
        return Metaclass_PathStatus.__constants['REASON_NO_TRAIL_RECEIVED']

    @property
    def REASON_TRAIL_TOO_SHORT(self):
        """Message constant 'REASON_TRAIL_TOO_SHORT'."""
        return Metaclass_PathStatus.__constants['REASON_TRAIL_TOO_SHORT']

    @property
    def REASON_EGO_OFF_TRAIL(self):
        """Message constant 'REASON_EGO_OFF_TRAIL'."""
        return Metaclass_PathStatus.__constants['REASON_EGO_OFF_TRAIL']

    @property
    def REASON_OBSTACLE_INFEASIBLE(self):
        """Message constant 'REASON_OBSTACLE_INFEASIBLE'."""
        return Metaclass_PathStatus.__constants['REASON_OBSTACLE_INFEASIBLE']

    @property
    def REASON_CURVATURE_FALLBACK(self):
        """Message constant 'REASON_CURVATURE_FALLBACK'."""
        return Metaclass_PathStatus.__constants['REASON_CURVATURE_FALLBACK']

    @property
    def REASON_DEADLINE_EXCEEDED(self):
        """Message constant 'REASON_DEADLINE_EXCEEDED'."""
        return Metaclass_PathStatus.__constants['REASON_DEADLINE_EXCEEDED']

    @property
    def REASON_NO_EGO_ODOM(self):
        """Message constant 'REASON_NO_EGO_ODOM'."""
        return Metaclass_PathStatus.__constants['REASON_NO_EGO_ODOM']

    @property
    def REASON_LEADER_COASTING(self):
        """Message constant 'REASON_LEADER_COASTING'."""
        return Metaclass_PathStatus.__constants['REASON_LEADER_COASTING']

    @property
    def REASON_LEADER_LOST(self):
        """Message constant 'REASON_LEADER_LOST'."""
        return Metaclass_PathStatus.__constants['REASON_LEADER_LOST']

    @property
    def REASON_OBSTACLES_STALE(self):
        """Message constant 'REASON_OBSTACLES_STALE'."""
        return Metaclass_PathStatus.__constants['REASON_OBSTACLES_STALE']


class PathStatus(metaclass=Metaclass_PathStatus):
    """
    Message class 'PathStatus'.

    Constants:
      STATUS_VALID
      STATUS_STALE
      STATUS_DEGRADED
      STATUS_FAILED
      REASON_NONE
      REASON_SOLVER_DIVERGED
      REASON_MAX_ITERATIONS
      REASON_NO_TRAIL_RECEIVED
      REASON_TRAIL_TOO_SHORT
      REASON_EGO_OFF_TRAIL
      REASON_OBSTACLE_INFEASIBLE
      REASON_CURVATURE_FALLBACK
      REASON_DEADLINE_EXCEEDED
      REASON_NO_EGO_ODOM
      REASON_LEADER_COASTING
      REASON_LEADER_LOST
      REASON_OBSTACLES_STALE
    """

    __slots__ = [
        '_header',
        '_path_id',
        '_status',
        '_reason_code',
        '_leader_data_age',
        '_path_length',
        '_required_stop_distance',
        '_stop_distance_satisfied',
        '_solve_time',
        '_max_curvature',
        '_min_clearance',
        '_consecutive_failures',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'path_id': 'uint32',
        'status': 'uint8',
        'reason_code': 'uint16',
        'leader_data_age': 'float',
        'path_length': 'float',
        'required_stop_distance': 'float',
        'stop_distance_satisfied': 'boolean',
        'solve_time': 'float',
        'max_curvature': 'float',
        'min_clearance': 'float',
        'consecutive_failures': 'uint32',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.path_id = kwargs.get('path_id', int())
        self.status = kwargs.get('status', int())
        self.reason_code = kwargs.get('reason_code', int())
        self.leader_data_age = kwargs.get('leader_data_age', float())
        self.path_length = kwargs.get('path_length', float())
        self.required_stop_distance = kwargs.get('required_stop_distance', float())
        self.stop_distance_satisfied = kwargs.get('stop_distance_satisfied', bool())
        self.solve_time = kwargs.get('solve_time', float())
        self.max_curvature = kwargs.get('max_curvature', float())
        self.min_clearance = kwargs.get('min_clearance', float())
        self.consecutive_failures = kwargs.get('consecutive_failures', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.path_id != other.path_id:
            return False
        if self.status != other.status:
            return False
        if self.reason_code != other.reason_code:
            return False
        if self.leader_data_age != other.leader_data_age:
            return False
        if self.path_length != other.path_length:
            return False
        if self.required_stop_distance != other.required_stop_distance:
            return False
        if self.stop_distance_satisfied != other.stop_distance_satisfied:
            return False
        if self.solve_time != other.solve_time:
            return False
        if self.max_curvature != other.max_curvature:
            return False
        if self.min_clearance != other.min_clearance:
            return False
        if self.consecutive_failures != other.consecutive_failures:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def path_id(self):
        """Message field 'path_id'."""
        return self._path_id

    @path_id.setter
    def path_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'path_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'path_id' field must be an unsigned integer in [0, 4294967295]"
        self._path_id = value

    @builtins.property
    def status(self):
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'status' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'status' field must be an unsigned integer in [0, 255]"
        self._status = value

    @builtins.property
    def reason_code(self):
        """Message field 'reason_code'."""
        return self._reason_code

    @reason_code.setter
    def reason_code(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'reason_code' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'reason_code' field must be an unsigned integer in [0, 65535]"
        self._reason_code = value

    @builtins.property
    def leader_data_age(self):
        """Message field 'leader_data_age'."""
        return self._leader_data_age

    @leader_data_age.setter
    def leader_data_age(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'leader_data_age' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'leader_data_age' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._leader_data_age = value

    @builtins.property
    def path_length(self):
        """Message field 'path_length'."""
        return self._path_length

    @path_length.setter
    def path_length(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'path_length' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'path_length' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._path_length = value

    @builtins.property
    def required_stop_distance(self):
        """Message field 'required_stop_distance'."""
        return self._required_stop_distance

    @required_stop_distance.setter
    def required_stop_distance(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'required_stop_distance' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'required_stop_distance' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._required_stop_distance = value

    @builtins.property
    def stop_distance_satisfied(self):
        """Message field 'stop_distance_satisfied'."""
        return self._stop_distance_satisfied

    @stop_distance_satisfied.setter
    def stop_distance_satisfied(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'stop_distance_satisfied' field must be of type 'bool'"
        self._stop_distance_satisfied = value

    @builtins.property
    def solve_time(self):
        """Message field 'solve_time'."""
        return self._solve_time

    @solve_time.setter
    def solve_time(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'solve_time' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'solve_time' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._solve_time = value

    @builtins.property
    def max_curvature(self):
        """Message field 'max_curvature'."""
        return self._max_curvature

    @max_curvature.setter
    def max_curvature(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_curvature' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'max_curvature' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._max_curvature = value

    @builtins.property
    def min_clearance(self):
        """Message field 'min_clearance'."""
        return self._min_clearance

    @min_clearance.setter
    def min_clearance(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_clearance' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'min_clearance' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._min_clearance = value

    @builtins.property
    def consecutive_failures(self):
        """Message field 'consecutive_failures'."""
        return self._consecutive_failures

    @consecutive_failures.setter
    def consecutive_failures(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'consecutive_failures' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'consecutive_failures' field must be an unsigned integer in [0, 4294967295]"
        self._consecutive_failures = value
