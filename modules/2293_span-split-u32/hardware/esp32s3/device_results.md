# ESP32-S3 device results: `rm_span_split_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated candidate implementation.
- Independent Python arbitrary-precision oracle validates the input endpoint, closed split-point interval, and exact left/right spans. It checks all four output sentinels on invalid input, null outputs, and every pairwise alias mode.
- Each run includes all `[0,23]^3` start/length/split triples, uint32 boundary combinations, 20,000 seeded full-width triples, and focused boundary/pointer modes.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 34,222 | 0 | 0.21357 µs | 1,413 |
| 2 | 34,222 | 0 | 0.21470 µs | 1,144 |
| 3 | 34,222 | 0 | 0.21381 µs | 1,143 |
| Total | 102,666 | 0 | — | — |

All split outputs, statuses, and failure sentinels matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete Arduino serial harness: 278,663 bytes flash and 21,436 bytes global RAM. Not isolated function cost.

## Purpose and category

Category: bounded span geometry / buffer partitioning. Splits a valid half-open range at an absolute position into two adjacent spans whose union is the original range. Useful for dividing packet payloads, storage regions, or DMA work at a chosen boundary.

## Limitations

The input endpoint and split point must be representable and within the closed endpoint interval. The helper is numeric geometry only; it does not validate backing storage. Device coverage samples rather than exhausts all uint32 triples, and timing does not establish WCET.
