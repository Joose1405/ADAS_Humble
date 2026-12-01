# SUPERSEDED for the Speedgoat interface. The updated dictionary defines
# sys_fault_status as a flat UInt8 CODE with six values, not a bitmask, so
# VehicleStatus.fault_code carries it directly and this mask is unused on
# that path. Retained because a bitmask remains the right shape if the
# low-level team ever needs to report two simultaneous faults -- which a
# single code cannot do, and which is raised as an open question.
#
# Bit mask of faults reported by the Speedgoat real-time target. These are
# conditions the Speedgoat detects and acts on itself; the high-level computer
# observes them but has no authority over them.

uint32 NONE=0
uint32 DEADMAN_TIMEOUT=1         # enable counter failed to increment
uint32 COMMAND_INVALID=2         # NaN, out of range, or rate violation
uint32 STEERING_DIVERGENCE=4     # commanded vs measured steering mismatch
uint32 ACTUATOR_OVERCURRENT=8
uint32 ACTUATOR_TIMEOUT=16       # no response from an actuator
uint32 RELAY_MISMATCH=32         # output stage active with the relay open,
                                 #   persisting beyond the settling threshold
uint32 SELFTEST_FAILED=64
uint32 SENSOR_INVALID=128        # wheel speed or IMU signal implausible
uint32 ESTOP_ASSERTED=256
uint32 OVERRUN=512               # safety task missed its deadline

uint32 mask
