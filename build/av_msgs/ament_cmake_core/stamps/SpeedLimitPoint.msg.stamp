# One sample of the speed envelope. A point array rather than parallel arrays
# so the equal-length invariant is structural: an off-by-one in the backward
# pass cannot produce a length mismatch that no type check catches, on a
# message that feeds a control-path clamp.
#
# Also consistent with ReferencePath being ReferencePoint[] over the same
# parameterisation — one shape for one concept.

float32 s                        # m, arc length from the path origin, ascending
float32 v_max                    # m/s, ceiling here, POST-backward-pass
float32 s_binding                # m, distance from s to the point that set v_max.
                                 #   0.0 means self-binding: local curvature or v_cap
float32 kappa_binding            # 1/m, signed curvature at that binding point
