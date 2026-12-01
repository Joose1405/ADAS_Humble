# Authority envelope for the current state. Enforced twice and independently:
# controllers clamp their own output against these values, and
# vehicle_interface applies a hard clamp before transmission. Neither
# enforcement point sits in series with the other.
#
# lateral_authority and longitudinal_authority are booleans rather than zeroed
# limits because "no lateral authority" and "steering command of zero" are
# different physical states. At speed a zeroed steering command is itself a
# hazard. When authority is false the relays should be open and the command
# value is irrelevant.

std_msgs/Header header
uint16 counter
float32 max_speed                # m/s
float32 max_accel                # m/s^2, positive
float32 min_accel                # m/s^2, negative, braking authority limit
float32 max_lat_accel            # m/s^2
float32 max_steer_angle          # rad, road wheel
float32 max_steer_rate           # rad/s, road wheel
bool lateral_authority
bool longitudinal_authority
