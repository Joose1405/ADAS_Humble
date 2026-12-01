# One sample of the reference path. Moved here from cacc_planner_msgs together
# with ReferencePath: consumed by Stanley, the command mux and offline
# analysis, so it is a cross-module contract rather than planner-internal.

float32 x                        # m, in ReferencePath.header.frame_id
float32 y                        # m
float32 heading                  # rad, wrapped to (-pi, pi]
float32 curvature                # 1/m, signed, left positive
float32 s                        # m, arc length from the path origin
