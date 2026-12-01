# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/LeaderState.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LeaderState(type):
    """Metaclass of message 'LeaderState'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'MODE_ACQUIRING': 0,
        'MODE_TRACKING': 1,
        'MODE_COASTING': 2,
        'MODE_LOST': 3,
        'SOURCE_NONE': 0,
        'SOURCE_OUSTER': 1,
        'SOURCE_ROBOSENSE_EM4': 2,
        'SOURCE_ROBOSENSE_E1R': 4,
        'SOURCE_RADAR_ARS548': 8,
        'SOURCE_CAMERA_FRONT': 16,
        'SOURCE_CAMERA_OTHER': 32,
        'SOURCE_ORACLE': 32768,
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
                'av_msgs.msg.LeaderState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__leader_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__leader_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__leader_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__leader_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__leader_state

            from av_msgs.msg import LeaderLock
            if LeaderLock.__class__._TYPE_SUPPORT is None:
                LeaderLock.__class__.__import_type_support__()

            from geometry_msgs.msg import AccelWithCovariance
            if AccelWithCovariance.__class__._TYPE_SUPPORT is None:
                AccelWithCovariance.__class__.__import_type_support__()

            from geometry_msgs.msg import PoseWithCovariance
            if PoseWithCovariance.__class__._TYPE_SUPPORT is None:
                PoseWithCovariance.__class__.__import_type_support__()

            from geometry_msgs.msg import TwistWithCovariance
            if TwistWithCovariance.__class__._TYPE_SUPPORT is None:
                TwistWithCovariance.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'MODE_ACQUIRING': cls.__constants['MODE_ACQUIRING'],
            'MODE_TRACKING': cls.__constants['MODE_TRACKING'],
            'MODE_COASTING': cls.__constants['MODE_COASTING'],
            'MODE_LOST': cls.__constants['MODE_LOST'],
            'SOURCE_NONE': cls.__constants['SOURCE_NONE'],
            'SOURCE_OUSTER': cls.__constants['SOURCE_OUSTER'],
            'SOURCE_ROBOSENSE_EM4': cls.__constants['SOURCE_ROBOSENSE_EM4'],
            'SOURCE_ROBOSENSE_E1R': cls.__constants['SOURCE_ROBOSENSE_E1R'],
            'SOURCE_RADAR_ARS548': cls.__constants['SOURCE_RADAR_ARS548'],
            'SOURCE_CAMERA_FRONT': cls.__constants['SOURCE_CAMERA_FRONT'],
            'SOURCE_CAMERA_OTHER': cls.__constants['SOURCE_CAMERA_OTHER'],
            'SOURCE_ORACLE': cls.__constants['SOURCE_ORACLE'],
        }

    @property
    def MODE_ACQUIRING(self):
        """Message constant 'MODE_ACQUIRING'."""
        return Metaclass_LeaderState.__constants['MODE_ACQUIRING']

    @property
    def MODE_TRACKING(self):
        """Message constant 'MODE_TRACKING'."""
        return Metaclass_LeaderState.__constants['MODE_TRACKING']

    @property
    def MODE_COASTING(self):
        """Message constant 'MODE_COASTING'."""
        return Metaclass_LeaderState.__constants['MODE_COASTING']

    @property
    def MODE_LOST(self):
        """Message constant 'MODE_LOST'."""
        return Metaclass_LeaderState.__constants['MODE_LOST']

    @property
    def SOURCE_NONE(self):
        """Message constant 'SOURCE_NONE'."""
        return Metaclass_LeaderState.__constants['SOURCE_NONE']

    @property
    def SOURCE_OUSTER(self):
        """Message constant 'SOURCE_OUSTER'."""
        return Metaclass_LeaderState.__constants['SOURCE_OUSTER']

    @property
    def SOURCE_ROBOSENSE_EM4(self):
        """Message constant 'SOURCE_ROBOSENSE_EM4'."""
        return Metaclass_LeaderState.__constants['SOURCE_ROBOSENSE_EM4']

    @property
    def SOURCE_ROBOSENSE_E1R(self):
        """Message constant 'SOURCE_ROBOSENSE_E1R'."""
        return Metaclass_LeaderState.__constants['SOURCE_ROBOSENSE_E1R']

    @property
    def SOURCE_RADAR_ARS548(self):
        """Message constant 'SOURCE_RADAR_ARS548'."""
        return Metaclass_LeaderState.__constants['SOURCE_RADAR_ARS548']

    @property
    def SOURCE_CAMERA_FRONT(self):
        """Message constant 'SOURCE_CAMERA_FRONT'."""
        return Metaclass_LeaderState.__constants['SOURCE_CAMERA_FRONT']

    @property
    def SOURCE_CAMERA_OTHER(self):
        """Message constant 'SOURCE_CAMERA_OTHER'."""
        return Metaclass_LeaderState.__constants['SOURCE_CAMERA_OTHER']

    @property
    def SOURCE_ORACLE(self):
        """Message constant 'SOURCE_ORACLE'."""
        return Metaclass_LeaderState.__constants['SOURCE_ORACLE']


class LeaderState(metaclass=Metaclass_LeaderState):
    """
    Message class 'LeaderState'.

    Constants:
      MODE_ACQUIRING
      MODE_TRACKING
      MODE_COASTING
      MODE_LOST
      SOURCE_NONE
      SOURCE_OUSTER
      SOURCE_ROBOSENSE_EM4
      SOURCE_ROBOSENSE_E1R
      SOURCE_RADAR_ARS548
      SOURCE_CAMERA_FRONT
      SOURCE_CAMERA_OTHER
      SOURCE_ORACLE
    """

    __slots__ = [
        '_header',
        '_mode',
        '_track_id',
        '_track_id_changed',
        '_detection_confidence',
        '_tracking_confidence',
        '_detection_this_frame',
        '_source_mask',
        '_lock',
        '_pose',
        '_twist',
        '_accel',
        '_range',
        '_range_rate',
        '_lateral_offset',
        '_age',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'mode': 'uint8',
        'track_id': 'uint32',
        'track_id_changed': 'boolean',
        'detection_confidence': 'float',
        'tracking_confidence': 'float',
        'detection_this_frame': 'boolean',
        'source_mask': 'uint16',
        'lock': 'av_msgs/LeaderLock',
        'pose': 'geometry_msgs/PoseWithCovariance',
        'twist': 'geometry_msgs/TwistWithCovariance',
        'accel': 'geometry_msgs/AccelWithCovariance',
        'range': 'float',
        'range_rate': 'float',
        'lateral_offset': 'float',
        'age': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['av_msgs', 'msg'], 'LeaderLock'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseWithCovariance'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'TwistWithCovariance'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'AccelWithCovariance'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.mode = kwargs.get('mode', int())
        self.track_id = kwargs.get('track_id', int())
        self.track_id_changed = kwargs.get('track_id_changed', bool())
        self.detection_confidence = kwargs.get('detection_confidence', float())
        self.tracking_confidence = kwargs.get('tracking_confidence', float())
        self.detection_this_frame = kwargs.get('detection_this_frame', bool())
        self.source_mask = kwargs.get('source_mask', int())
        from av_msgs.msg import LeaderLock
        self.lock = kwargs.get('lock', LeaderLock())
        from geometry_msgs.msg import PoseWithCovariance
        self.pose = kwargs.get('pose', PoseWithCovariance())
        from geometry_msgs.msg import TwistWithCovariance
        self.twist = kwargs.get('twist', TwistWithCovariance())
        from geometry_msgs.msg import AccelWithCovariance
        self.accel = kwargs.get('accel', AccelWithCovariance())
        self.range = kwargs.get('range', float())
        self.range_rate = kwargs.get('range_rate', float())
        self.lateral_offset = kwargs.get('lateral_offset', float())
        self.age = kwargs.get('age', float())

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
        if self.mode != other.mode:
            return False
        if self.track_id != other.track_id:
            return False
        if self.track_id_changed != other.track_id_changed:
            return False
        if self.detection_confidence != other.detection_confidence:
            return False
        if self.tracking_confidence != other.tracking_confidence:
            return False
        if self.detection_this_frame != other.detection_this_frame:
            return False
        if self.source_mask != other.source_mask:
            return False
        if self.lock != other.lock:
            return False
        if self.pose != other.pose:
            return False
        if self.twist != other.twist:
            return False
        if self.accel != other.accel:
            return False
        if self.range != other.range:
            return False
        if self.range_rate != other.range_rate:
            return False
        if self.lateral_offset != other.lateral_offset:
            return False
        if self.age != other.age:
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
    def mode(self):
        """Message field 'mode'."""
        return self._mode

    @mode.setter
    def mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mode' field must be an unsigned integer in [0, 255]"
        self._mode = value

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
    def track_id_changed(self):
        """Message field 'track_id_changed'."""
        return self._track_id_changed

    @track_id_changed.setter
    def track_id_changed(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'track_id_changed' field must be of type 'bool'"
        self._track_id_changed = value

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

    @builtins.property
    def detection_this_frame(self):
        """Message field 'detection_this_frame'."""
        return self._detection_this_frame

    @detection_this_frame.setter
    def detection_this_frame(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'detection_this_frame' field must be of type 'bool'"
        self._detection_this_frame = value

    @builtins.property
    def source_mask(self):
        """Message field 'source_mask'."""
        return self._source_mask

    @source_mask.setter
    def source_mask(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'source_mask' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'source_mask' field must be an unsigned integer in [0, 65535]"
        self._source_mask = value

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
    def pose(self):
        """Message field 'pose'."""
        return self._pose

    @pose.setter
    def pose(self, value):
        if __debug__:
            from geometry_msgs.msg import PoseWithCovariance
            assert \
                isinstance(value, PoseWithCovariance), \
                "The 'pose' field must be a sub message of type 'PoseWithCovariance'"
        self._pose = value

    @builtins.property
    def twist(self):
        """Message field 'twist'."""
        return self._twist

    @twist.setter
    def twist(self, value):
        if __debug__:
            from geometry_msgs.msg import TwistWithCovariance
            assert \
                isinstance(value, TwistWithCovariance), \
                "The 'twist' field must be a sub message of type 'TwistWithCovariance'"
        self._twist = value

    @builtins.property
    def accel(self):
        """Message field 'accel'."""
        return self._accel

    @accel.setter
    def accel(self, value):
        if __debug__:
            from geometry_msgs.msg import AccelWithCovariance
            assert \
                isinstance(value, AccelWithCovariance), \
                "The 'accel' field must be a sub message of type 'AccelWithCovariance'"
        self._accel = value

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
    def range_rate(self):
        """Message field 'range_rate'."""
        return self._range_rate

    @range_rate.setter
    def range_rate(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'range_rate' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'range_rate' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._range_rate = value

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
    def age(self):
        """Message field 'age'."""
        return self._age

    @age.setter
    def age(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'age' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'age' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._age = value
