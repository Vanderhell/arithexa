# Audit summary

## Public API

- 62 callable C99 functions are declared under include/arithexa/.
- All 62 APIs have direct test calls in the enabled test sources.
- Public headers compile independently as C99.

## Host validation

GCC 16.1.0, Clang 22.1.7 (Windows GNU target), and MSVC 19.42.34444 each passed 187/187 CTest entries in strict-warning Debug and Release builds. The installed-package consumer was validated on an earlier source revision.

The u32 headroom operation has an independent division-based reference test with explicit boundaries and 100,000 deterministic inputs. This is measured test coverage, not an exhaustive correctness proof for every API.

## Remaining limits

- ASan and UBSan: NOT RUN on the current source revision.
- Current ESP32-S3 API-level validation: HW NOT VERIFIED.
- Per-operation timing and isolated flash, static RAM, and stack: NOT MEASURED.
- Complete independent semantic review of every API remains open.