# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/CommandLimits.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_CommandLimits(type):
    """Metaclass of message 'CommandLimits'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'av_msgs.msg.CommandLimits')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__command_limits
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__command_limits
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__command_limits
            cls._TYPE_SUPPORT = module.type_support_msg__msg__command_limits
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__command_limits

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class CommandLimits(metaclass=Metaclass_CommandLimits):
    """Message class 'CommandLimits'."""

    __slots__ = [
        '_header',
        '_counter',
        '_max_speed',
        '_max_accel',
        '_min_accel',
        '_max_lat_accel',
        '_max_steer_angle',
        '_max_steer_rate',
        '_lateral_authority',
        '_longitudinal_authority',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'counter': 'uint16',
        'max_speed': 'float',
        'max_accel': 'float',
        'min_accel': 'float',
        'max_lat_accel': 'float',
        'max_steer_angle': 'float',
        'max_steer_rate': 'float',
        'lateral_authority': 'boolean',
        'longitudinal_authority': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.counter = kwargs.get('counter', int())
        self.max_speed = kwargs.get('max_speed', float())
        self.max_accel = kwargs.get('max_accel', float())
        self.min_accel = kwargs.get('min_accel', float())
        self.max_lat_accel = kwargs.get('max_lat_accel', float())
        self.max_steer_angle = kwargs.get('max_steer_angle', float())
        self.max_steer_rate = kwargs.get('max_steer_rate', float())
        self.lateral_authority = kwargs.get('lateral_authority', bool())
        self.longitudinal_authority = kwargs.get('longitudinal_authority', bool())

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
        if self.counter != other.counter:
            return False
        if self.max_speed != other.max_speed:
            return False
        if self.max_accel != other.max_accel:
            return False
        if self.min_accel != other.min_accel:
            return False
        if self.max_lat_accel != other.max_lat_accel:
            return False
        if self.max_steer_angle != other.max_steer_angle:
            return False
        if self.max_steer_rate != other.max_steer_rate:
            return False
        if self.lateral_authority != other.lateral_authority:
            return False
        if self.longitudinal_authority != other.longitudinal_authority:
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
    def counter(self):
        """Message field 'counter'."""
        return self._counter

    @counter.setter
    def counter(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'counter' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'counter' field must be an unsigned integer in [0, 65535]"
        self._counter = value

    @builtins.property
    def max_speed(self):
        """Message field 'max_speed'."""
        return self._max_speed

    @max_speed.setter
    def max_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_speed' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'max_speed' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._max_speed = value

    @builtins.property
    def max_accel(self):
        """Message field 'max_accel'."""
        return self._max_accel

    @max_accel.setter
    def max_accel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_accel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'max_accel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._max_accel = value

    @builtins.property
    def min_accel(self):
        """Message field 'min_accel'."""
        return self._min_accel

    @min_accel.setter
    def min_accel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_accel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'min_accel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._min_accel = value

    @builtins.property
    def max_lat_accel(self):
        """Message field 'max_lat_accel'."""
        return self._max_lat_accel

    @max_lat_accel.setter
    def max_lat_accel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_lat_accel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'max_lat_accel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._max_lat_accel = value

    @builtins.property
    def max_steer_angle(self):
        """Message field 'max_steer_angle'."""
        return self._max_steer_angle

    @max_steer_angle.setter
    def max_steer_angle(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_steer_angle' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'max_steer_angle' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._max_steer_angle = value

    @builtins.property
    def max_steer_rate(self):
        """Message field 'max_steer_rate'."""
        return self._max_steer_rate

    @max_steer_rate.setter
    def max_steer_rate(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_steer_rate' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'max_steer_rate' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._max_steer_rate = value

    @builtins.property
    def lateral_authority(self):
        """Message field 'lateral_authority'."""
        return self._lateral_authority

    @lateral_authority.setter
    def lateral_authority(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lateral_authority' field must be of type 'bool'"
        self._lateral_authority = value

    @builtins.property
    def longitudinal_authority(self):
        """Message field 'longitudinal_authority'."""
        return self._longitudinal_authority

    @longitudinal_authority.setter
    def longitudinal_authority(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'longitudinal_authority' field must be of type 'bool'"
        self._longitudinal_authority = value
