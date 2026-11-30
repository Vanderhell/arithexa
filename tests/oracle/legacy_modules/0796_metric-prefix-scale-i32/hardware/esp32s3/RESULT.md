# ESP32-S3 device result: rm_metric_prefix_scale_i32

## Disposition and purpose

`SPECIALIZED`; isolated from the public API. Category: integer SI unit normalization at configuration, parsing, or telemetry boundaries. It scales a signed int32 by an allowed official decimal SI exponent, rejects unsupported exponents and overflow, and rounds downscaling to nearest-even.

## Device and build

ESP32-S3 dongle v0.2 at 240 MHz, COM36. Arduino CLI 1.4.1 / ESP32 core 3.3.10 built the isolated implementation; esptool verified firmware. Image: 311,036 bytes flash and 22,184 bytes global/static data.

## Device tests

PASS: `RMDEVICE|DONE|checks=790124|exhaustive=589824|random=200000|fraction_vectors=3000`.

The board exhaustively tested every int16 value for nine exponents (-9,-3,-2,-1,0,1,2,3,9), checked all 25 allowed exponents against int32 endpoints and tie/overflow neighborhoods, and compared 200,000 seeded full-width value/exponent cases to an independent integer oracle. Invalid exponents (including 4, 5, 28, 31, -10, -31) and null output preserved the sentinel. The board emitted 3,000 seeded cases; all matched host exact `Fraction` nearest-even outputs and status. This includes large negative exponents that correctly round every int32 input to zero.

## Runtime and embedded fit

A varied workload across exponents -9..9 averaged 205.76 cycles/call (0.857 us) over five 100,000-call runs; range 205.48–206.32 cycles. Higher positive exponents take more bounded multiply/check iterations; maximum exponent is 30. No allocation or tables. Firmware used 311,036 bytes flash and 22,184 bytes global/static data.

Useful at low-rate unit-normalization boundaries when the exponent is runtime-selected and invalid prefixes/overflow must be rejected. Not useful in a fast control loop, when sub-base-unit precision must be preserved, or for binary prefixes. A fixed unit-specific scale or storing a finer base quantum is simpler and often safer. Floating point may make sense when the application already uses it, but does not preserve integer exactness automatically.

## Reproduction

Build/upload with FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`; compare emitted `SIP|` rows with exact rational nearest-even arithmetic.
