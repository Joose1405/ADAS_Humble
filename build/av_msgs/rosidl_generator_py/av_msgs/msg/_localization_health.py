# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/LocalizationHealth.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LocalizationHealth(type):
    """Metaclass of message 'LocalizationHealth'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'STATUS_INITIALIZING': 0,
        'STATUS_OK': 1,
        'STATUS_DEGRADED': 2,
        'STATUS_ERROR': 3,
        'STATUS_STALE': 4,
        'MODE_GLOBAL': 0,
        'MODE_LOCAL_ONLY': 1,
        'MODE_DEAD_RECKONING': 2,
        'MODE_INVALID': 3,
        'INPUT_NONE': 0,
        'INPUT_OUSTER_POINTS': 1,
        'INPUT_OUSTER_IMU': 2,
        'INPUT_ROBOSENSE': 4,
        'INPUT_SBG_INS': 8,
        'INPUT_SBG_GNSS': 16,
        'REASON_NONE': 0,
        'REASON_INITIALISING': 1,
        'REASON_GNSS_UNUSABLE': 2,
        'REASON_GNSS_STALE': 3,
        'REASON_LIO_NOT_CONVERGED': 4,
        'REASON_EKF_DIVERGED': 5,
        'REASON_INPUT_STALE': 6,
        'REASON_COVARIANCE_LIMIT': 7,
        'REASON_TF_INCOMPLETE': 8,
        'POSITION_SOURCE_NONE': 0,
        'POSITION_SOURCE_INS': 1,
        'POSITION_SOURCE_GNSS': 2,
        'HEADING_SOURCE_NONE': 0,
        'HEADING_SOURCE_INS': 1,
        'HEADING_SOURCE_COURSE': 2,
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
                'av_msgs.msg.LocalizationHealth')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__localization_health
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__localization_health
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__localization_health
            cls._TYPE_SUPPORT = module.type_support_msg__msg__localization_health
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__localization_health

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'STATUS_INITIALIZING': cls.__constants['STATUS_INITIALIZING'],
            'STATUS_OK': cls.__constants['STATUS_OK'],
            'STATUS_DEGRADED': cls.__constants['STATUS_DEGRADED'],
            'STATUS_ERROR': cls.__constants['STATUS_ERROR'],
            'STATUS_STALE': cls.__constants['STATUS_STALE'],
            'MODE_GLOBAL': cls.__constants['MODE_GLOBAL'],
            'MODE_LOCAL_ONLY': cls.__constants['MODE_LOCAL_ONLY'],
            'MODE_DEAD_RECKONING': cls.__constants['MODE_DEAD_RECKONING'],
            'MODE_INVALID': cls.__constants['MODE_INVALID'],
            'INPUT_NONE': cls.__constants['INPUT_NONE'],
            'INPUT_OUSTER_POINTS': cls.__constants['INPUT_OUSTER_POINTS'],
            'INPUT_OUSTER_IMU': cls.__constants['INPUT_OUSTER_IMU'],
            'INPUT_ROBOSENSE': cls.__constants['INPUT_ROBOSENSE'],
            'INPUT_SBG_INS': cls.__constants['INPUT_SBG_INS'],
            'INPUT_SBG_GNSS': cls.__constants['INPUT_SBG_GNSS'],
            'REASON_NONE': cls.__constants['REASON_NONE'],
            'REASON_INITIALISING': cls.__constants['REASON_INITIALISING'],
            'REASON_GNSS_UNUSABLE': cls.__constants['REASON_GNSS_UNUSABLE'],
            'REASON_GNSS_STALE': cls.__constants['REASON_GNSS_STALE'],
            'REASON_LIO_NOT_CONVERGED': cls.__constants['REASON_LIO_NOT_CONVERGED'],
            'REASON_EKF_DIVERGED': cls.__constants['REASON_EKF_DIVERGED'],
            'REASON_INPUT_STALE': cls.__constants['REASON_INPUT_STALE'],
            'REASON_COVARIANCE_LIMIT': cls.__constants['REASON_COVARIANCE_LIMIT'],
            'REASON_TF_INCOMPLETE': cls.__constants['REASON_TF_INCOMPLETE'],
            'POSITION_SOURCE_NONE': cls.__constants['POSITION_SOURCE_NONE'],
            'POSITION_SOURCE_INS': cls.__constants['POSITION_SOURCE_INS'],
            'POSITION_SOURCE_GNSS': cls.__constants['POSITION_SOURCE_GNSS'],
            'HEADING_SOURCE_NONE': cls.__constants['HEADING_SOURCE_NONE'],
            'HEADING_SOURCE_INS': cls.__constants['HEADING_SOURCE_INS'],
            'HEADING_SOURCE_COURSE': cls.__constants['HEADING_SOURCE_COURSE'],
        }

    @property
    def STATUS_INITIALIZING(self):
        """Message constant 'STATUS_INITIALIZING'."""
        return Metaclass_LocalizationHealth.__constants['STATUS_INITIALIZING']

    @property
    def STATUS_OK(self):
        """Message constant 'STATUS_OK'."""
        return Metaclass_LocalizationHealth.__constants['STATUS_OK']

    @property
    def STATUS_DEGRADED(self):
        """Message constant 'STATUS_DEGRADED'."""
        return Metaclass_LocalizationHealth.__constants['STATUS_DEGRADED']

    @property
    def STATUS_ERROR(self):
        """Message constant 'STATUS_ERROR'."""
        return Metaclass_LocalizationHealth.__constants['STATUS_ERROR']

    @property
    def STATUS_STALE(self):
        """Message constant 'STATUS_STALE'."""
        return Metaclass_LocalizationHealth.__constants['STATUS_STALE']

    @property
    def MODE_GLOBAL(self):
        """Message constant 'MODE_GLOBAL'."""
        return Metaclass_LocalizationHealth.__constants['MODE_GLOBAL']

    @property
    def MODE_LOCAL_ONLY(self):
        """Message constant 'MODE_LOCAL_ONLY'."""
        return Metaclass_LocalizationHealth.__constants['MODE_LOCAL_ONLY']

    @property
    def MODE_DEAD_RECKONING(self):
        """Message constant 'MODE_DEAD_RECKONING'."""
        return Metaclass_LocalizationHealth.__constants['MODE_DEAD_RECKONING']

    @property
    def MODE_INVALID(self):
        """Message constant 'MODE_INVALID'."""
        return Metaclass_LocalizationHealth.__constants['MODE_INVALID']

    @property
    def INPUT_NONE(self):
        """Message constant 'INPUT_NONE'."""
        return Metaclass_LocalizationHealth.__constants['INPUT_NONE']

    @property
    def INPUT_OUSTER_POINTS(self):
        """Message constant 'INPUT_OUSTER_POINTS'."""
        return Metaclass_LocalizationHealth.__constants['INPUT_OUSTER_POINTS']

    @property
    def INPUT_OUSTER_IMU(self):
        """Message constant 'INPUT_OUSTER_IMU'."""
        return Metaclass_LocalizationHealth.__constants['INPUT_OUSTER_IMU']

    @property
    def INPUT_ROBOSENSE(self):
        """Message constant 'INPUT_ROBOSENSE'."""
        return Metaclass_LocalizationHealth.__constants['INPUT_ROBOSENSE']

    @property
    def INPUT_SBG_INS(self):
        """Message constant 'INPUT_SBG_INS'."""
        return Metaclass_LocalizationHealth.__constants['INPUT_SBG_INS']

    @property
    def INPUT_SBG_GNSS(self):
        """Message constant 'INPUT_SBG_GNSS'."""
        return Metaclass_LocalizationHealth.__constants['INPUT_SBG_GNSS']

    @property
    def REASON_NONE(self):
        """Message constant 'REASON_NONE'."""
        return Metaclass_LocalizationHealth.__constants['REASON_NONE']

    @property
    def REASON_INITIALISING(self):
        """Message constant 'REASON_INITIALISING'."""
        return Metaclass_LocalizationHealth.__constants['REASON_INITIALISING']

    @property
    def REASON_GNSS_UNUSABLE(self):
        """Message constant 'REASON_GNSS_UNUSABLE'."""
        return Metaclass_LocalizationHealth.__constants['REASON_GNSS_UNUSABLE']

    @property
    def REASON_GNSS_STALE(self):
        """Message constant 'REASON_GNSS_STALE'."""
        return Metaclass_LocalizationHealth.__constants['REASON_GNSS_STALE']

    @property
    def REASON_LIO_NOT_CONVERGED(self):
        """Message constant 'REASON_LIO_NOT_CONVERGED'."""
        return Metaclass_LocalizationHealth.__constants['REASON_LIO_NOT_CONVERGED']

    @property
    def REASON_EKF_DIVERGED(self):
        """Message constant 'REASON_EKF_DIVERGED'."""
        return Metaclass_LocalizationHealth.__constants['REASON_EKF_DIVERGED']

    @property
    def REASON_INPUT_STALE(self):
        """Message constant 'REASON_INPUT_STALE'."""
        return Metaclass_LocalizationHealth.__constants['REASON_INPUT_STALE']

    @property
    def REASON_COVARIANCE_LIMIT(self):
        """Message constant 'REASON_COVARIANCE_LIMIT'."""
        return Metaclass_LocalizationHealth.__constants['REASON_COVARIANCE_LIMIT']

    @property
    def REASON_TF_INCOMPLETE(self):
        """Message constant 'REASON_TF_INCOMPLETE'."""
        return Metaclass_LocalizationHealth.__constants['REASON_TF_INCOMPLETE']

    @property
    def POSITION_SOURCE_NONE(self):
        """Message constant 'POSITION_SOURCE_NONE'."""
        return Metaclass_LocalizationHealth.__constants['POSITION_SOURCE_NONE']

    @property
    def POSITION_SOURCE_INS(self):
        """Message constant 'POSITION_SOURCE_INS'."""
        return Metaclass_LocalizationHealth.__constants['POSITION_SOURCE_INS']

    @property
    def POSITION_SOURCE_GNSS(self):
        """Message constant 'POSITION_SOURCE_GNSS'."""
        return Metaclass_LocalizationHealth.__constants['POSITION_SOURCE_GNSS']

    @property
    def HEADING_SOURCE_NONE(self):
        """Message constant 'HEADING_SOURCE_NONE'."""
        return Metaclass_LocalizationHealth.__constants['HEADING_SOURCE_NONE']

    @property
    def HEADING_SOURCE_INS(self):
        """Message constant 'HEADING_SOURCE_INS'."""
        return Metaclass_LocalizationHealth.__constants['HEADING_SOURCE_INS']

    @property
    def HEADING_SOURCE_COURSE(self):
        """Message constant 'HEADING_SOURCE_COURSE'."""
        return Metaclass_LocalizationHealth.__constants['HEADING_SOURCE_COURSE']


class LocalizationHealth(metaclass=Metaclass_LocalizationHealth):
    """
    Message class 'LocalizationHealth'.

    Constants:
      STATUS_INITIALIZING
      STATUS_OK
      STATUS_DEGRADED
      STATUS_ERROR
      STATUS_STALE
      MODE_GLOBAL
      MODE_LOCAL_ONLY
      MODE_DEAD_RECKONING
      MODE_INVALID
      INPUT_NONE
      INPUT_OUSTER_POINTS
      INPUT_OUSTER_IMU
      INPUT_ROBOSENSE
      INPUT_SBG_INS
      INPUT_SBG_GNSS
      REASON_NONE
      REASON_INITIALISING
      REASON_GNSS_UNUSABLE
      REASON_GNSS_STALE
      REASON_LIO_NOT_CONVERGED
      REASON_EKF_DIVERGED
      REASON_INPUT_STALE
      REASON_COVARIANCE_LIMIT
      REASON_TF_INCOMPLETE
      POSITION_SOURCE_NONE
      POSITION_SOURCE_INS
      POSITION_SOURCE_GNSS
      HEADING_SOURCE_NONE
      HEADING_SOURCE_INS
      HEADING_SOURCE_COURSE
    """

    __slots__ = [
        '_overall_status',
        '_localization_mode',
        '_header',
        '_tf_ready',
        '_local_odometry_valid',
        '_global_odometry_valid',
        '_lio_ok',
        '_global_ekf_ok',
        '_input_mask',
        '_position_stddev_m',
        '_heading_stddev_rad',
        '_map_georeferenced',
        '_fix_age_s',
        '_position_source',
        '_heading_source',
        '_speed_check_valid',
        '_lio_ins_speed_diff_mps',
        '_lio_ins_speed_ratio',
        '_reason_code',
        '_reason_code_secondary',
        '_reason',
    ]

    _fields_and_field_types = {
        'overall_status': 'uint8',
        'localization_mode': 'uint8',
        'header': 'std_msgs/Header',
        'tf_ready': 'boolean',
        'local_odometry_valid': 'boolean',
        'global_odometry_valid': 'boolean',
        'lio_ok': 'boolean',
        'global_ekf_ok': 'boolean',
        'input_mask': 'uint16',
        'position_stddev_m': 'float',
        'heading_stddev_rad': 'float',
        'map_georeferenced': 'boolean',
        'fix_age_s': 'float',
        'position_source': 'uint8',
        'heading_source': 'uint8',
        'speed_check_valid': 'boolean',
        'lio_ins_speed_diff_mps': 'float',
        'lio_ins_speed_ratio': 'float',
        'reason_code': 'uint16',
        'reason_code_secondary': 'uint16',
        'reason': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.overall_status = kwargs.get('overall_status', int())
        self.localization_mode = kwargs.get('localization_mode', int())
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.tf_ready = kwargs.get('tf_ready', bool())
        self.local_odometry_valid = kwargs.get('local_odometry_valid', bool())
        self.global_odometry_valid = kwargs.get('global_odometry_valid', bool())
        self.lio_ok = kwargs.get('lio_ok', bool())
        self.global_ekf_ok = kwargs.get('global_ekf_ok', bool())
        self.input_mask = kwargs.get('input_mask', int())
        self.position_stddev_m = kwargs.get('position_stddev_m', float())
        self.heading_stddev_rad = kwargs.get('heading_stddev_rad', float())
        self.map_georeferenced = kwargs.get('map_georeferenced', bool())
        self.fix_age_s = kwargs.get('fix_age_s', float())
        self.position_source = kwargs.get('position_source', int())
        self.heading_source = kwargs.get('heading_source', int())
        self.speed_check_valid = kwargs.get('speed_check_valid', bool())
        self.lio_ins_speed_diff_mps = kwargs.get('lio_ins_speed_diff_mps', float())
        self.lio_ins_speed_ratio = kwargs.get('lio_ins_speed_ratio', float())
        self.reason_code = kwargs.get('reason_code', int())
        self.reason_code_secondary = kwargs.get('reason_code_secondary', int())
        self.reason = kwargs.get('reason', str())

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
        if self.overall_status != other.overall_status:
            return False
        if self.localization_mode != other.localization_mode:
            return False
        if self.header != other.header:
            return False
        if self.tf_ready != other.tf_ready:
            return False
        if self.local_odometry_valid != other.local_odometry_valid:
            return False
        if self.global_odometry_valid != other.global_odometry_valid:
            return False
        if self.lio_ok != other.lio_ok:
            return False
        if self.global_ekf_ok != other.global_ekf_ok:
            return False
        if self.input_mask != other.input_mask:
            return False
        if self.position_stddev_m != other.position_stddev_m:
            return False
        if self.heading_stddev_rad != other.heading_stddev_rad:
            return False
        if self.map_georeferenced != other.map_georeferenced:
            return False
        if self.fix_age_s != other.fix_age_s:
            return False
        if self.position_source != other.position_source:
            return False
        if self.heading_source != other.heading_source:
            return False
        if self.speed_check_valid != other.speed_check_valid:
            return False
        if self.lio_ins_speed_diff_mps != other.lio_ins_speed_diff_mps:
            return False
        if self.lio_ins_speed_ratio != other.lio_ins_speed_ratio:
            return False
        if self.reason_code != other.reason_code:
            return False
        if self.reason_code_secondary != other.reason_code_secondary:
            return False
        if self.reason != other.reason:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def overall_status(self):
        """Message field 'overall_status'."""
        return self._overall_status

    @overall_status.setter
    def overall_status(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'overall_status' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'overall_status' field must be an unsigned integer in [0, 255]"
        self._overall_status = value

    @builtins.property
    def localization_mode(self):
        """Message field 'localization_mode'."""
        return self._localization_mode

    @localization_mode.setter
    def localization_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'localization_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'localization_mode' field must be an unsigned integer in [0, 255]"
        self._localization_mode = value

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
    def tf_ready(self):
        """Message field 'tf_ready'."""
        return self._tf_ready

    @tf_ready.setter
    def tf_ready(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'tf_ready' field must be of type 'bool'"
        self._tf_ready = value

    @builtins.property
    def local_odometry_valid(self):
        """Message field 'local_odometry_valid'."""
        return self._local_odometry_valid

    @local_odometry_valid.setter
    def local_odometry_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'local_odometry_valid' field must be of type 'bool'"
        self._local_odometry_valid = value

    @builtins.property
    def global_odometry_valid(self):
        """Message field 'global_odometry_valid'."""
        return self._global_odometry_valid

    @global_odometry_valid.setter
    def global_odometry_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'global_odometry_valid' field must be of type 'bool'"
        self._global_odometry_valid = value

    @builtins.property
    def lio_ok(self):
        """Message field 'lio_ok'."""
        return self._lio_ok

    @lio_ok.setter
    def lio_ok(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lio_ok' field must be of type 'bool'"
        self._lio_ok = value

    @builtins.property
    def global_ekf_ok(self):
        """Message field 'global_ekf_ok'."""
        return self._global_ekf_ok

    @global_ekf_ok.setter
    def global_ekf_ok(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'global_ekf_ok' field must be of type 'bool'"
        self._global_ekf_ok = value

    @builtins.property
    def input_mask(self):
        """Message field 'input_mask'."""
        return self._input_mask

    @input_mask.setter
    def input_mask(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'input_mask' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'input_mask' field must be an unsigned integer in [0, 65535]"
        self._input_mask = value

    @builtins.property
    def position_stddev_m(self):
        """Message field 'position_stddev_m'."""
        return self._position_stddev_m

    @position_stddev_m.setter
    def position_stddev_m(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'position_stddev_m' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'position_stddev_m' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._position_stddev_m = value

    @builtins.property
    def heading_stddev_rad(self):
        """Message field 'heading_stddev_rad'."""
        return self._heading_stddev_rad

    @heading_stddev_rad.setter
    def heading_stddev_rad(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'heading_stddev_rad' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'heading_stddev_rad' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._heading_stddev_rad = value

    @builtins.property
    def map_georeferenced(self):
        """Message field 'map_georeferenced'."""
        return self._map_georeferenced

    @map_georeferenced.setter
    def map_georeferenced(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'map_georeferenced' field must be of type 'bool'"
        self._map_georeferenced = value

    @builtins.property
    def fix_age_s(self):
        """Message field 'fix_age_s'."""
        return self._fix_age_s

    @fix_age_s.setter
    def fix_age_s(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'fix_age_s' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'fix_age_s' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._fix_age_s = value

    @builtins.property
    def position_source(self):
        """Message field 'position_source'."""
        return self._position_source

    @position_source.setter
    def position_source(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'position_source' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'position_source' field must be an unsigned integer in [0, 255]"
        self._position_source = value

    @builtins.property
    def heading_source(self):
        """Message field 'heading_source'."""
        return self._heading_source

    @heading_source.setter
    def heading_source(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'heading_source' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'heading_source' field must be an unsigned integer in [0, 255]"
        self._heading_source = value

    @builtins.property
    def speed_check_valid(self):
        """Message field 'speed_check_valid'."""
        return self._speed_check_valid

    @speed_check_valid.setter
    def speed_check_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'speed_check_valid' field must be of type 'bool'"
        self._speed_check_valid = value

    @builtins.property
    def lio_ins_speed_diff_mps(self):
        """Message field 'lio_ins_speed_diff_mps'."""
        return self._lio_ins_speed_diff_mps

    @lio_ins_speed_diff_mps.setter
    def lio_ins_speed_diff_mps(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'lio_ins_speed_diff_mps' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'lio_ins_speed_diff_mps' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._lio_ins_speed_diff_mps = value

    @builtins.property
    def lio_ins_speed_ratio(self):
        """Message field 'lio_ins_speed_ratio'."""
        return self._lio_ins_speed_ratio

    @lio_ins_speed_ratio.setter
    def lio_ins_speed_ratio(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'lio_ins_speed_ratio' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'lio_ins_speed_ratio' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._lio_ins_speed_ratio = value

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
    def reason_code_secondary(self):
        """Message field 'reason_code_secondary'."""
        return self._reason_code_secondary

    @reason_code_secondary.setter
    def reason_code_secondary(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'reason_code_secondary' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'reason_code_secondary' field must be an unsigned integer in [0, 65535]"
        self._reason_code_secondary = value

    @builtins.property
    def reason(self):
        """Message field 'reason'."""
        return self._reason

    @reason.setter
    def reason(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'reason' field must be of type 'str'"
        self._reason = value
