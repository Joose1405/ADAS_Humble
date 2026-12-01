# Verdict on whether the designated track is still trustworthy AS AN IDENTITY.
#
# A typed nested message, not local constants, because the verdict is
# meaningful detached from either message that carries it: LeaderDesignation
# produces it, LeaderState republishes it, and the operator interface renders
# it. Same pattern as SystemFault and Reason.
#
# ORTHOGONAL TO LeaderState.mode. mode says whether the ESTIMATE is
# measurement-backed; this says whether the estimate is of the RIGHT OBJECT.
# The dangerous quadrant is the one mode cannot express on its own: a
# well-measured, confidently-tracked WRONG vehicle.
#
#                   | lock LOCKED       | lock AMBIGUOUS
#   mode TRACKING   | nominal           | well measured, possibly wrong car
#   mode COASTING   | occluded, fine    | degrade and alert

uint8 NONE=0             # nothing designated
uint8 PENDING=1          # designation received, still validating
uint8 LOCKED=2           # all checks passing
uint8 DEGRADED=3         # a non-identity check failing, still the right object
uint8 AMBIGUOUS=4        # a swap is plausible and would be undetectable
uint8 BROKEN=5           # binding void; requires re-designation (fantastico_tracking since
                         #   2026-10-16: the follower disarms on BROKEN / LOST, the operator engages again)

uint8 state
