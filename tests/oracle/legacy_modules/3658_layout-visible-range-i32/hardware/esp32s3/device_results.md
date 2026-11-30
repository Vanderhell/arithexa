# ESP32-S3 device validation — rm_layout_visible_range_i32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10.

The isolated implementation was compiled and uploaded. Arduino reported 278,695 bytes program storage and 21,436 bytes global/static RAM (uploaded binary 278,848 bytes). The serial harness measures call cycles and uses sentinel output pairs to check failure behavior for zero item extent, null output, and aliased outputs.

## Differential test

Three deterministic runs were compared against a separate Python arbitrary-precision interval oracle. Each run covers 39,168 combinations of offset 0..31, viewport 0..16, item extent 1..8, count 0..8; eight directed uint32 boundary/invalid cases; and 25,000 seeded full-uint32 tuples, including invalid output-pointer modes. This target run complements the host exhaustive/differential evidence recorded above (430,000 cases), rather than claiming a full 2^128 Cartesian device sweep.

| Seed | Cases | Mismatches | Mean cycles/call | Maximum observed cycles |
|---|---:|---:|---:|---:|
| 0x3658c0de | 64,176 | 0 | 337.42 | 4,640 |
| 0x3658c0df | 64,176 | 0 | 334.54 | 4,640 |
| 0x3658c0e0 | 64,176 | 0 | 334.33 | 4,638 |
| Total | 192,528 | 0 | — | 4,640 |

Mean latency was 1.393–1.406 microseconds at 240 MHz. The maximum is an observed maximum, not a WCET bound. All valid ranges and failure sentinels matched the oracle.

## Embedded use

Useful for virtualized scroll lists and menus that render only uniform-size items intersecting a clipped pixel viewport. It uses widened 64-bit arithmetic to handle full uint32 products and offset sums, with no heap or state. The two divisions may be too expensive for a high-rate loop; fixed item extents can use shifts or precomputed reciprocal arithmetic, and tiny lists may be simpler to scan. Variable item heights require a prefix-sum/index structure instead.
