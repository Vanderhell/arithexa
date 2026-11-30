# ESP32-S3 device results: `rm_span_union_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated candidate implementation.
- Independent Python arbitrary-precision oracle validates endpoints and exact set-connectedness. It accepts one empty span with a nonempty span, or two nonempty overlapping/touching spans; disjoint spans and two empty spans fail. Test modes cover null/aliased output pointers and unchanged sentinels.
- Each run includes all `[0,9]^4` inputs, uint32 boundary cross-products, 30,000 seeded full-width tuples, and focused pointer modes.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 42,409 | 0 | 0.14774 µs | 1,109 |
| 2 | 42,409 | 0 | 0.14717 µs | 1,118 |
| 3 | 42,409 | 0 | 0.14797 µs | 1,110 |
| Total | 127,227 | 0 | — | — |

All union outputs, statuses, and failure sentinels matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete Arduino harness: 278,575 bytes flash and 21,436 bytes global RAM; not isolated function size.

## Purpose and category

Category: bounds geometry / buffer coalescing. Coalesces two valid spans only when their exact set union is one contiguous nonempty interval. Useful for merging adjacent or overlapping DMA regions or storage extents without including a gap.

## Limitations

Disjoint spans cannot be represented as one exact interval and return false. Empty plus nonempty succeeds; two empty spans fail. This helper validates numeric geometry, not actual memory ownership. Full uint32 input space is not exhausted, and timing does not establish WCET.
