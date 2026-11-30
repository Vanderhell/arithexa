# ESP32-S3 device results: `rm_multirate_gcd_period_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- Isolated implementation compared with Python `math.gcd`. Each run covers the full `[0,255]^2` pair domain, 100 directed uint32 edge pairs, and 50,000 seeded full-width pairs. Oracle also checks zero conventions through `(0,0)`, `(0,b)`, and `(a,0)` cases.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 115,636 | 0 | 0.77816 µs | 4,642 |
| 2 | 115,636 | 0 | 0.80349 µs | 4,887 |
| 3 | 115,636 | 0 | 0.77635 µs | 6,071 |
| Total | 346,908 | 0 | — | — |

All GCD results matched. Execution cost varies with Euclidean remainder iterations and interrupts; maximum observations are not WCET guarantees.

## Footprint

Complete Arduino serial harness: 278,315 bytes flash and 21,436 bytes global RAM, including runtime and USB serial; not candidate-only footprint.

## Purpose and category

Category: multirate scheduling / integer period reduction. Returns the exact greatest shared divisor, which can serve as a common integer tick quantum for two periods.

## Limitations

This does not find a synchronization time or establish phase compatibility. Periods in different clock domains or fractional rates need other modeling. A local GCD can be simpler for a one-off use. Device tests sample full-width operands and do not exhaust uint32²; measured time is not WCET.
