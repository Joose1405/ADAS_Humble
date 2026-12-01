# High-level control to vehicle_interface to Speedgoat.
#
# `control_mode` resolves the velocity-versus-acceleration authority question
# by construction: the Speedgoat reads one field to know which command is live,
# rather than relying on a documented convention that eventually gets violated.
#
# `lateral_active` is the lateral counterpart. Without it the Speedgoat cannot
# distinguish "hold zero steer" from "no lateral authority", which are
# different physical states. CommandLimits.lateral_authority never crosses the
# boundary — vehicle_interface consumes it and clamps locally — so the
# distinction has to travel with the command.
#
# Published at a FIXED rate regardless of whether new inputs arrived, so that
# a stalled upstream shows as a stalled counter rather than as silence that
# could equally mean "nothing to say".

uint8 MODE_NONE=0                # no longitudinal authority
uint8 MODE_VELOCITY=1            # track target_velocity
uint8 MODE_ACCELERATION=2        # track target_accel

std_msgs/Header header
uint64 pc_stamp_ns               # <- pc_stamp_ns. Freshly sampled from a
                                 #   MONOTONIC clock every transmission. Doubles
                                 #   as the staleness token: a hung sender
                                 #   repeating a datagram repeats the stamp, so
                                 #   a separate counter is not required PROVIDED
                                 #   the clock cannot step backwards. If the
                                 #   stamp comes from the ROS clock, it can, and
                                 #   a counter is needed after all.
uint16 counter                   # MUST increment every message
uint8 control_mode
bool lateral_active              # false -> hold at measured angle (MVP, software)
                                 #   -> release steering (once per-axis lands)
float32 steering_angle           # rad, ROAD WHEEL, left positive (REP-103).
                                 #   The WIRE carries COLUMN angle;
                                 #   vehicle_interface applies the ratio. See
                                 #   SteeringReport for why the split is there.
float32 steering_rate            # rad/s, feedforward, 0 if unused
float32 target_velocity          # m/s, valid when control_mode is MODE_VELOCITY
float32 target_accel             # m/s^2, valid when control_mode is MODE_ACCELERATION
