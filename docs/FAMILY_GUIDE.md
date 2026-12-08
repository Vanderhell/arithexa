# Arithexa Functional Guide

Arithexa groups checked integer operations used by firmware and constrained C applications. Its 62 public functions fall into these functional areas:

- **Checked integer operations:** bounded casts and accumulation, constraints, checked ranges, decimal conversion, and capacity sizing.
- **Rational operations:** fraction reduction and arithmetic, ratio comparison and approximation, cadence ratios, and polynomial scaling.
- **Modular and sequence operations:** modular ordering, distance, midpoint, affine steps, periods, acknowledgement ranges, and multirate periods.
- **Combinatorics:** subset and multiset rank/unrank and Gray-order transitions.
- **Ranges and layout:** spans, fixed-size ranges, visible-item ranges, text clipping, and alignment offsets.
- **Bucketing and measurement:** uniform buckets, bucket bounds/centers, ADC scaling, NTC resistance-range checks, and block extrema.

Use the [API reference](API_REFERENCE.md) to locate each declaration. Detailed contracts must be taken from the public header and verified implementation; this guide does not infer rounding or failure guarantees from names alone.
