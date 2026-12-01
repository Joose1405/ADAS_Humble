# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/LeaderCandidate.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LeaderCandidate(type):
    """Metaclass of message 'LeaderCandidate'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'GATE_PASSED': 0,
        'GATE_REJECT_CLASS': 1,
        'GATE_REJECT_RANGE': 2,
        'GATE_REJECT_CORRIDOR': 3,
        'GATE_REJECT_RANGE_RATE': 4,
        'GATE_REJECT_UNCONFIRMED': 5,
        'GATE_REJECT_STALE': 6,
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
                'av_msgs.msg.LeaderCandidate')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__leader_candidate
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__leader_candidate
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__leader_candidate
            cls._TYPE_SUPPORT = module.type_support_msg__msg__leader_candidate
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__leader_candidate

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'GATE_PASSED': cls.__constants['GATE_PASSED'],
            'GATE_REJECT_CLASS': cls.__constants['GATE_REJECT_CLASS'],
            'GATE_REJECT_RANGE': cls.__constants['GATE_REJECT_RANGE'],
            'GATE_REJECT_CORRIDOR': cls.__constants['GATE_REJECT_CORRIDOR'],
            'GATE_REJECT_RANGE_RATE': cls.__constants['GATE_REJECT_RANGE_RATE'],
            'GATE_REJECT_UNCONFIRMED': cls.__constants['GATE_REJECT_UNCONFIRMED'],
            'GATE_REJECT_STALE': cls.__constants['GATE_REJECT_STALE'],
        }

    @property
    def GATE_PASSED(self):
        """Message constant 'GATE_PASSED'."""
        return Metaclass_LeaderCandidate.__constants['GATE_PASSED']

    @property
    def GATE_REJECT_CLASS(self):
        """Message constant 'GATE_REJECT_CLASS'."""
        return Metaclass_LeaderCandidate.__constants['GATE_REJECT_CLASS']

    @property
    def GATE_REJECT_RANGE(self):
        """Message constant 'GATE_REJECT_RANGE'."""
        return Metaclass_LeaderCandidate.__constants['GATE_REJECT_RANGE']

    @property
    def GATE_REJECT_CORRIDOR(self):
        """Message constant 'GATE_REJECT_CORRIDOR'."""
        return Metaclass_LeaderCandidate.__constants['GATE_REJECT_CORRIDOR']

    @property
    def GATE_REJECT_RANGE_RATE(self):
        """Message constant 'GATE_REJECT_RANGE_RATE'."""
        return Metaclass_LeaderCandidate.__constants['GATE_REJECT_RANGE_RATE']

    @property
    def GATE_REJECT_UNCONFIRMED(self):
        """Message constant 'GATE_REJECT_UNCONFIRMED'."""
        return Metaclass_LeaderCandidate.__constants['GATE_REJECT_UNCONFIRMED']

    @property
    def GATE_REJECT_STALE(self):
        """Message constant 'GATE_REJECT_STALE'."""
        return Metaclass_LeaderCandidate.__constants['GATE_REJECT_STALE']


class LeaderCandidate(metaclass=Metaclass_LeaderCandidate):
    """
    Message class 'LeaderCandidate'.

    Constants:
      GATE_PASSED
      GATE_REJECT_CLASS
      GATE_REJECT_RANGE
      GATE_REJECT_CORRIDOR
      GATE_REJECT_RANGE_RATE
      GATE_REJECT_UNCONFIRMED
      GATE_REJECT_STALE
    """

    __slots__ = [
        '_track_id',
        '_gate_result',
        '_score',
        '_p_in_path',
        '_detection_confidence',
        '_tracking_confidence',
        '_range',
        '_lateral_offset',
        '_d_perp',
    ]

    _fields_and_field_types = {
        'track_id': 'uint32',
        'gate_result': 'uint8',
        'score': 'float',
        'p_in_path': 'float',
        'detection_confidence': 'float',
        'tracking_confidence': 'float',
        'range': 'float',
        'lateral_offset': 'float',
        'd_perp': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.track_id = kwargs.get('track_id', int())
        self.gate_result = kwargs.get('gate_result', int())
        self.score = kwargs.get('score', float())
        self.p_in_path = kwargs.get('p_in_path', float())
        self.detection_confidence = kwargs.get('detection_confidence', float())
        self.tracking_confidence = kwargs.get('tracking_confidence', float())
        self.range = kwargs.get('range', float())
        self.lateral_offset = kwargs.get('lateral_offset', float())
        self.d_perp = kwargs.get('d_perp', float())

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
        if self.track_id != other.track_id:
            return False
        if self.gate_result != other.gate_result:
            return False
        if self.score != other.score:
            return False
        if self.p_in_path != other.p_in_path:
            return False
        if self.detection_confidence != other.detection_confidence:
            return False
        if self.tracking_confidence != other.tracking_confidence:
            return False
        if self.range != other.range:
            return False
        if self.lateral_offset != other.lateral_offset:
            return False
        if self.d_perp != other.d_perp:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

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
    def gate_result(self):
        """Message field 'gate_result'."""
        return self._gate_result

    @gate_result.setter
    def gate_result(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'gate_result' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'gate_result' field must be an unsigned integer in [0, 255]"
        self._gate_result = value

    @builtins.property
    def score(self):
        """Message field 'score'."""
        return self._score

    @score.setter
    def score(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'score' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'score' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._score = value

    @builtins.property
    def p_in_path(self):
        """Message field 'p_in_path'."""
        return self._p_in_path

    @p_in_path.setter
    def p_in_path(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'p_in_path' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'p_in_path' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._p_in_path = value

    @builtins.property
    def detection_confidence(self):
        """Message field 'detection_confidence'."""
        return self._detection_confidence

    @detection_confidence.setter
    def detection_confidence(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'detection_confidence' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'detection_confidence' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._detection_confidence = value

    @builtins.property
    def tracking_confidence(self):
        """Message field 'tracking_confidence'."""
        return self._tracking_confidence

    @tracking_confidence.setter
    def tracking_confidence(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'tracking_confidence' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'tracking_confidence' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._tracking_confidence = value

    @builtins.property  # noqa: A003
    def range(self):  # noqa: A003
        """Message field 'range'."""
        return self._range

    @range.setter  # noqa: A003
    def range(self, value):  # noqa: A003
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'range' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'range' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._range = value

    @builtins.property
    def lateral_offset(self):
        """Message field 'lateral_offset'."""
        return self._lateral_offset

    @lateral_offset.setter
    def lateral_offset(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'lateral_offset' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'lateral_offset' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._lateral_offset = value

    @builtins.property
    def d_perp(self):
        """Message field 'd_perp'."""
        return self._d_perp

    @d_perp.setter
    def d_perp(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'd_perp' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'd_perp' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._d_perp = value
