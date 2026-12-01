# One scored candidate from a single selector cycle.
#
# The same shape is used for the designated leader and for the runners-up, so
# a consumer can compare them directly rather than parsing two layouts. That
# reuse is why this is a nested message rather than fields inlined into
# LeaderSelection.
#
# Rejected candidates ARE included, with gate_result naming the gate that
# rejected them. This is what turns "no candidates" -- undiagnosable -- into
# "three objects, all rejected on corridor width", which points at the path
# predictor rather than at the detector.

uint8 GATE_PASSED=0
uint8 GATE_REJECT_CLASS=1        # not a vehicle class
uint8 GATE_REJECT_RANGE=2        # behind ego, or beyond the sensor horizon
uint8 GATE_REJECT_CORRIDOR=3     # outside the corridor around the predicted path
uint8 GATE_REJECT_RANGE_RATE=4   # implausible closing speed
uint8 GATE_REJECT_UNCONFIRMED=5  # track still tentative, not confirmed
uint8 GATE_REJECT_STALE=6        # track has no recent measurement

uint32 track_id
uint8 gate_result

float32 score                    # 0.0-1.0 combined score. 0.0 if gated out.
float32 p_in_path                # 0.0-1.0 in-path probability
float32 detection_confidence     # 0.0-1.0, from the detector
float32 tracking_confidence      # 0.0-1.0, existence probability or M-of-N proxy

float32 range                    # m, candidate x in ego body frame
float32 lateral_offset           # m, candidate y in ego body frame, left positive
float32 d_perp                   # m, perpendicular distance to the PREDICTED PATH.
                                 #   Differs from lateral_offset on a curve --
                                 #   that difference is the whole reason the path
                                 #   predictor exists.
