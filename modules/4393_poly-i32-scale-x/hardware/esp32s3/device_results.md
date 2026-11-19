# ESP32-S3 device results

- Primitive: `rm_poly_i32_scale_x` (SPECIALIZED), transactional in-place coefficient substitution `Q(x)=P(scale*x)` for int32 coefficients.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Corrected firmware flash 278,863 bytes; globals 22,460 bytes.
- The first device differential run exposed a real false acceptance: coefficients `[-1, 0, INT32_MAX]` at scale `INT32_MIN` were accepted with incorrect transformed output. The saturated-power sentinel did not distinguish exactly `2^31` from larger magnitudes. The implementation now tracks an explicit over-range state and its sign; zero coefficients remain valid, while any nonzero product using an over-range power fails atomically.
- After the fix, three runs of 82 cases each (246 total) matched the exact Python integer-power oracle. Coverage includes counts 1..256, scales 0, +/-1, +/-2 and int32 endpoints; full-width and seeded coefficients; output atomicity; and the regression counterexample. GCC strict-warning host executable passed, and 20,006 host differential cases passed.
- Corrected device mean latency was 7.906, 10.796, and 8.830 us/call; maximum observed 16,902, 16,903, and 17,026 cycles. These are observed timings, not WCET bounds.
- Corrected firmware compiled, flashed with hash verification, and passed every device comparison. The counterexample is retained in `tests/test_scale_x.c` and `tests/test_transform_c.py`.
