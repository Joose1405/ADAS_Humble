# Measured actuator positions.
#
#   throttle_position <- sens_throttle
#   brake_position    <- sens_brake
#   commanded_velocity <- velocity_report (Speedgoat's echo of the speed
#                         command it is tracking)
#
# MVP SCOPE: no commanded throttle or brake position. The Speedgoat closes
# those loops internally and the PC commands velocity or acceleration, not
# pedal position, so a pedal-level command echo would have nothing to compare
# against on this side.
#
# Measurement only. Authority lives in
# VehicleStatus.longitudinal_output_active.

std_msgs/Header header
float32 throttle_position        # 0.0 to 1.0. See README: normalisation basis
float32 brake_position           # 0.0 to 1.0
float32 commanded_velocity       # m/s, Speedgoat's echo of its tracked command
bool valid
