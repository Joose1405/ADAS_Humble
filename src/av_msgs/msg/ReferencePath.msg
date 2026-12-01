# Geometric reference path for lateral control. Carries no time
# parameterisation: the longitudinal target comes from CACC, clamped against
# the SpeedLimit envelope computed over this same path.
#
# path_id correlates this path with the SpeedLimit envelope built from it.
# Without it a consumer can pair a fresh envelope with a stale path and never
# know.

std_msgs/Header header
uint32 path_id                   # increments per solve, matches SpeedLimit.path_id
av_msgs/ReferencePoint[] points  # ascending in s
float32 ds                       # m, nominal spacing between points
bool feasible                    # solver satisfied all constraints
