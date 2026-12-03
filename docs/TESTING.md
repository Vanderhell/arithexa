# Testing

## Run the test suite

```sh
cmake -S . -B build -DARITHEXA_BUILD_TESTS=ON -DARITHEXA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

Use a separate build directory with CMAKE_BUILD_TYPE=Release for optimized validation. Test checks remain active in Release.

## Recorded results

| Compiler | Debug | Release |
|---|---:|---:|
| GCC 16.1.0 | 187/187 PASS | 187/187 PASS |
| Clang 22.1.7, Windows GNU target | 187/187 PASS | 187/187 PASS |
| MSVC 19.42.34444 | 187/187 PASS | 187/187 PASS |

The suite directly tests all 62 APIs and compiles all 62 public headers independently. The u32 headroom differential test compares four boundary cases and 100,000 fixed-seed inputs with an independent division-based reference.

The block-range test now checks 100,000 deterministic arrays of 1–256 values against an independent min/max scan, including full uint32 range, one-element arrays, and supported output/input overlap. Invalid calls verify that the output remains unchanged.

ASan and UBSan: NOT RUN on the current source revision. Current ESP32-S3 API-level validation: HW NOT VERIFIED. Per-API cycle counts and isolated flash, static RAM, and stack: NOT MEASURED.

Passing tests apply to the executed cases and do not prove all-input correctness.
