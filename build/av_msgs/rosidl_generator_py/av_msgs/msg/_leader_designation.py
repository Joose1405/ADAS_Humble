# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/LeaderDesignation.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LeaderDesignation(type):
    """Metaclass of message 'LeaderDesignation'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'CHECK_NONE': 0,
        'CHECK_ID_MISSING': 1,
        'CHECK_ID_RECYCLED': 2,
        'CHECK_CLASS_CHANGED': 4,
        'CHECK_SIZE_MISMATCH': 8,
        'CHECK_POSITION_JUMP': 16,
        'CHECK_OFF_TRAIL': 32,
        'CHECK_NO_ASSOCIATION': 64,
        'CHECK_AMBIGUOUS_NEIGHBOUR': 128,
        'CHECK_OUT_OF_RANGE': 256,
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
                'av_msgs.msg.LeaderDesignation')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__leader_designation
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__leader_designation
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__leader_designation
            cls._TYPE_SUPPORT = module.type_support_msg__msg__leader_designation
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__leader_designation

            from av_msgs.msg import LeaderLock
            if LeaderLock.__class__._TYPE_SUPPORT is None:
                LeaderLock.__class__.__import_type_support__()

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'CHECK_NONE': cls.__constants['CHECK_NONE'],
            'CHECK_ID_MISSING': cls.__constants['CHECK_ID_MISSING'],
            'CHECK_ID_RECYCLED': cls.__constants['CHECK_ID_RECYCLED'],
            'CHECK_CLASS_CHANGED': cls.__constants['CHECK_CLASS_CHANGED'],
            'CHECK_SIZE_MISMATCH': cls.__constants['CHECK_SIZE_MISMATCH'],
            'CHECK_POSITION_JUMP': cls.__constants['CHECK_POSITION_JUMP'],
            'CHECK_OFF_TRAIL': cls.__constants['CHECK_OFF_TRAIL'],
            'CHECK_NO_ASSOCIATION': cls.__constants['CHECK_NO_ASSOCIATION'],
            'CHECK_AMBIGUOUS_NEIGHBOUR': cls.__constants['CHECK_AMBIGUOUS_NEIGHBOUR'],
            'CHECK_OUT_OF_RANGE': cls.__constants['CHECK_OUT_OF_RANGE'],
        }

    @property
    def CHECK_NONE(self):
        """Message constant 'CHECK_NONE'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_NONE']

    @property
    def CHECK_ID_MISSING(self):
        """Message constant 'CHECK_ID_MISSING'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_ID_MISSING']

    @property
    def CHECK_ID_RECYCLED(self):
        """Message constant 'CHECK_ID_RECYCLED'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_ID_RECYCLED']

    @property
    def CHECK_CLASS_CHANGED(self):
        """Message constant 'CHECK_CLASS_CHANGED'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_CLASS_CHANGED']

    @property
    def CHECK_SIZE_MISMATCH(self):
        """Message constant 'CHECK_SIZE_MISMATCH'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_SIZE_MISMATCH']

    @property
    def CHECK_POSITION_JUMP(self):
        """Message constant 'CHECK_POSITION_JUMP'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_POSITION_JUMP']

    @property
    def CHECK_OFF_TRAIL(self):
        """Message constant 'CHECK_OFF_TRAIL'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_OFF_TRAIL']

    @property
    def CHECK_NO_ASSOCIATION(self):
        """Message constant 'CHECK_NO_ASSOCIATION'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_NO_ASSOCIATION']

    @property
    def CHECK_AMBIGUOUS_NEIGHBOUR(self):
        """Message constant 'CHECK_AMBIGUOUS_NEIGHBOUR'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_AMBIGUOUS_NEIGHBOUR']

    @property
    def CHECK_OUT_OF_RANGE(self):
        """Message constant 'CHECK_OUT_OF_RANGE'."""
        return Metaclass_LeaderDesignation.__constants['CHECK_OUT_OF_RANGE']


class LeaderDesignation(metaclass=Metaclass_LeaderDesignation):
    """
    Message class 'LeaderDesignation'.

    Constants:
      CHECK_NONE
      CHECK_ID_MISSING
      CHECK_ID_RECYCLED
      CHECK_CLASS_CHANGED
      CHECK_SIZE_MISMATCH
      CHECK_POSITION_JUMP
      CHECK_OFF_TRAIL
      CHECK_NO_ASSOCIATION
      CHECK_AMBIGUOUS_NEIGHBOUR
      CHECK_OUT_OF_RANGE
    """

    __slots__ = [
        '_header',
        '_counter',
        '_track_id',
        '_track_created',
        '_designated_at',
        '_operator_id',
        '_lock',
        '_failed_checks',
        '_designation_changed',
        '_ambiguity_margin',
        '_trail_offset',
        '_size_residual',
        '_consecutive_valid',
        '_consecutive_invalid',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'counter': 'uint16',
        'track_id': 'uint32',
        'track_created': 'builtin_interfaces/Time',
        'designated_at': 'builtin_interfaces/Time',
        'operator_id': 'string',
        'lock': 'av_msgs/LeaderLock',
        'failed_checks': 'uint16',
        'designation_changed': 'boolean',
        'ambiguity_margin': 'float',
        'trail_offset': 'float',
        'size_residual': 'float',
        'consecutive_valid': 'uint32',
        'consecutive_invalid': 'uint32',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'LeaderLock'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.counter = kwargs.get('counter', int())
        self.track_id = kwargs.get('track_id', int())
        from builtin_interfaces.msg import Time
        self.track_created = kwargs.get('track_created', Time())
        from builtin_interfaces.msg import Time
        self.designated_at = kwargs.get('designated_at', Time())
        self.operator_id = kwargs.get('operator_id', str())
        from av_msgs.msg import LeaderLock
        self.lock = kwargs.get('lock', LeaderLock())
        self.failed_checks = kwargs.get('failed_checks', int())
        self.designation_changed = kwargs.get('designation_changed', bool())
        self.ambiguity_margin = kwargs.get('ambiguity_margin', float())
        self.trail_offset = kwargs.get('trail_offset', float())
        self.size_residual = kwargs.get('size_residual', float())
        self.consecutive_valid = kwargs.get('consecutive_valid', int())
        self.consecutive_invalid = kwargs.get('consecutive_invalid', int())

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
        if self.track_id != other.track_id:
            return False
        if self.track_created != other.track_created:
            return False
        if self.designated_at != other.designated_at:
            return False
        if self.operator_id != other.operator_id:
            return False
        if self.lock != other.lock:
            return False
        if self.failed_checks != other.failed_checks:
            return False
        if self.designation_changed != other.designation_changed:
            return False
        if self.ambiguity_margin != other.ambiguity_margin:
            return False
        if self.trail_offset != other.trail_offset:
            return False
        if self.size_residual != other.size_residual:
            return False
        if self.consecutive_valid != other.consecutive_valid:
            return False
        if self.consecutive_invalid != other.consecutive_invalid:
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
    def track_id(self):
        """Message field 'track_id'."""
        return self._track_id

    @track_id.setter
    def track_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'track_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'track_id' field must be an unsigned integer in [0, 4294967295]"
        self._track_id = value

    @builtins.property
    def track_created(self):
        """Message field 'track_created'."""
        return self._track_created

    @track_created.setter
    def track_created(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'track_created' field must be a sub message of type 'Time'"
        self._track_created = value

    @builtins.property
    def designated_at(self):
        """Message field 'designated_at'."""
        return self._designated_at

    @designated_at.setter
    def designated_at(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'designated_at' field must be a sub message of type 'Time'"
        self._designated_at = value

    @builtins.property
    def operator_id(self):
        """Message field 'operator_id'."""
        return self._operator_id

    @operator_id.setter
    def operator_id(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'operator_id' field must be of type 'str'"
        self._operator_id = value

    @builtins.property
    def lock(self):
        """Message field 'lock'."""
        return self._lock

    @lock.setter
    def lock(self, value):
        if __debug__:
            from av_msgs.msg import LeaderLock
            assert \
                isinstance(value, LeaderLock), \
                "The 'lock' field must be a sub message of type 'LeaderLock'"
        self._lock = value

    @builtins.property
    def failed_checks(self):
        """Message field 'failed_checks'."""
        return self._failed_checks

    @failed_checks.setter
    def failed_checks(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'failed_checks' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'failed_checks' field must be an unsigned integer in [0, 65535]"
        self._failed_checks = value

    @builtins.property
    def designation_changed(self):
        """Message field 'designation_changed'."""
        return self._designation_changed

    @designation_changed.setter
    def designation_changed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'designation_changed' field must be of type 'bool'"
        self._designation_changed = value

    @builtins.property
    def ambiguity_margin(self):
        """Message field 'ambiguity_margin'."""
        return self._ambiguity_margin

    @ambiguity_margin.setter
    def ambiguity_margin(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'ambiguity_margin' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'ambiguity_margin' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._ambiguity_margin = value

    @builtins.property
    def trail_offset(self):
        """Message field 'trail_offset'."""
        return self._trail_offset

    @trail_offset.setter
    def trail_offset(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'trail_offset' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'trail_offset' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._trail_offset = value

    @builtins.property
    def size_residual(self):
        """Message field 'size_residual'."""
        return self._size_residual

    @size_residual.setter
    def size_residual(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'size_residual' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'size_residual' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._size_residual = value

    @builtins.property
    def consecutive_valid(self):
        """Message field 'consecutive_valid'."""
        return self._consecutive_valid

    @consecutive_valid.setter
    def consecutive_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'consecutive_valid' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'consecutive_valid' field must be an unsigned integer in [0, 4294967295]"
        self._consecutive_valid = value

    @builtins.property
    def consecutive_invalid(self):
        """Message field 'consecutive_invalid'."""
        return self._consecutive_invalid

    @consecutive_invalid.setter
    def consecutive_invalid(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'consecutive_invalid' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'consecutive_invalid' field must be an unsigned integer in [0, 4294967295]"
        self._consecutive_invalid = value
