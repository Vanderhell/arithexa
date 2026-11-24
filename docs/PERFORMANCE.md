# Arithexa Performance and memory

## Current namespaced source

No current per-API cycle measurements have been executed. Isolated library flash, static RAM, and stack usage are **NOT MEASURED**.

## Historical ESP32-S3 project-suite evidence

A historical run reported the `ARITHEXA_ALL60_PASS` marker at 240 MHz. The recorded firmware image was 364,432 bytes, and the toolchain reported 39,664 bytes of static RAM for the `WHOLE_SKETCH` scope. These values include the validation harness and runtime; they are not isolated Arithexa footprint measurements. The run predates the current namespaced source revision and does not provide individual API timing.

No worst-case cycle or stack bounds are claimed.