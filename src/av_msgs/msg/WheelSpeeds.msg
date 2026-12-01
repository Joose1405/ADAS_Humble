# Individual wheel speeds as measured at the Speedgoat.
#
# NOT WIRED FOR MVP. sens_wheel_spd_* arrive at the Speedgoat from the vehicle
# but are not forwarded upstream; VelocityReport carries the fused estimate
# instead. Retained because it is the only independent velocity source
# available to localization when LiDAR odometry degenerates -- worth revisiting
# after bring-up rather than designing out now.

std_msgs/Header header
float32 front_left               # rad/s
float32 front_right
float32 rear_left
float32 rear_right
bool valid
