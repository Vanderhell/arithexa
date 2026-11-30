# ESP32-S3 device result: rm_capacity_growth_bounded_u32

## Disposition and purpose

`SPECIALIZED`. Chooses a deterministic geometric growth capacity for a fixed-size buffer, capped by a caller-supplied maximum. Category: bounded storage, memory pools, packet queues, and static buffer management. No allocation is performed.

## Device and build

ESP32-S3 dongle revision v0.2 at 240 MHz, COM36. Arduino CLI 1.4.1 / ESP32 core 3.3.10 compiled the isolated implementation and test sketch. esptool verified the flashed image. Firmware: 310,684 bytes flash and 22,184 bytes global/static data.

## Device tests

PASS: `RMDEVICE|PASS|checks=862223|exhaustive=262144|random=500000|longrun=100000|replay=50000x2`.

An independent uint64 oracle modeled doubling and maximum clamping. Tests included every `(current, required, maximum)` triple in `[0,63]^3`, boundaries around powers of two and `UINT32_MAX`, invalid state/output atomicity, and 500,000 seeded full-width triples. A 100,000-step progression confirmed nondecreasing capacities stay at or above each requirement and terminate at the cap. A 50,000-case deterministic replay matched twice. Successful outputs were checked to cover the requirement without exceeding the maximum.

## Runtime and embedded fit

A varied mixture of valid and invalid full-width triples averaged 119.40 cycles/call (0.498 us); five 100,000-call runs ranged 119.34–119.44 cycles. The algorithm has at most 32 doubling iterations for uint32 inputs, but runtime varies with the number of steps. It is suitable for allocation/setup paths rather than tight control loops. Firmware used 310,684 bytes flash and 22,184 bytes global/static data.

Useful when firmware needs one explicit geometric policy under a hard memory cap. Not useful when an additive/custom growth policy, compile-time fixed capacity, or worst-case constant latency is required. Geometric doubling is a policy choice, which is why the primitive remains specialized.

## Reproduction

Build/upload with FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`; read USB serial at 115200 baud.
