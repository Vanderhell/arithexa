# ESP32-S3 device results: `rm_span_clip_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated candidate implementation.
- Independent Python arbitrary-precision oracle uses the documented min/max clipping definition. It checks output sentinels for invalid endpoints, null outputs, and aliased output pointers.
- Each run covers small start/length values across capacities below/at/above the endpoint, uint32 boundary cross-products, 30,000 seeded full-width triples, and focused pointer modes.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 90,097 | 0 | 0.13190 µs | 1,111 |
| 2 | 90,097 | 0 | 0.13133 µs | 1,111 |
| 3 | 90,097 | 0 | 0.13105 µs | 1,111 |
| Total | 270,291 | 0 | — | — |

All clipped ranges and failure sentinels matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete Arduino serial harness: 278,563 bytes flash and 21,436 bytes global RAM. Not isolated candidate size.

## Purpose and category

Category: bounds validation / buffer range manipulation. Clips a valid half-open span to `[0, capacity)`, returning an empty span at capacity when the source begins beyond it. Useful for safely limiting parsed or requested ranges to a bounded buffer.

## Limitations

Input spans with an unrepresentable endpoint fail and preserve outputs. The output is a canonical clipped interval, not a pointer. Device samples do not exhaust all uint32 triples, and timing does not establish WCET.
