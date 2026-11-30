# ESP32-S3 device results

- Primitive: `rm_block_minmax_u8` (ACCEPTED), returns both extrema of a byte block in one pass and commits outputs only on success.
- Target: ESP32-S3 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Harness uses a static 4096-byte buffer; globals: 25,532 bytes; flash: 278,483 bytes.
- Three runs checked 1,792 valid arrays each (5,376 arrays total), plus six invalid pointer/count/aliased-output calls per run, with exact Python min/max agreement. Valid lengths ranged 1..4096 with constant, ascending, repeating, endpoint-extreme, tied-min/max, and 500 seeded random arrays/run. Invalid calls preserved both output sentinels.
- Mean measured latency across the mixed corpus: 32.11180, 32.07532, and 32.03953 us/call. Maximum observed: 46,160, 45,827, and 46,159 cycles (about 192 us at 240 MHz), for long blocks. These maxima are not WCET guarantees; latency scales linearly with count.
- Compile, flash verification, and device comparisons passed. Caller must provide a readable array and distinct, nonoverlapping writable outputs.
- Useful in sensor/ADC block diagnostics when min and max are both needed; a single pass avoids two separate scans. Not useful if only one statistic is needed, or if a DSP/driver API already provides these extrema. It does not compute signal RMS, peak frequency, or any derived statistic.
