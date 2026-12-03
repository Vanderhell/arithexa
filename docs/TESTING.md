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

## Checked integer iteration steps

The direct tests for `arithexa_integer_newton_step_i32` and `arithexa_integer_secant_step_i32` use explicit checks that stay active under `NDEBUG`. They retain 4,913 and 2,401 small-domain exhaustive combinations respectively and 200,000 deterministic full-width samples per API. The integer references compare truncating quotient results and int32 representability; generated signed values are constructed without out-of-range unsigned-to-signed conversions. Success and failure output behavior are checked.

On the current test revision, both test programs compiled with strict C99 warnings and passed under GCC 16.1.0 and Clang 22.1.8 in Debug (`-O0`) and Release (`-O2 -DNDEBUG`). The full CTest matrix above predates this test-only revision; MSVC was not run for these two updated test files. Production sources were unchanged.

## Magnitude and sum constraints

`arithexa_constraint_abs_i32` now uses active checks for all 65,536 combinations in the signed-byte domain and 200,000 deterministic full-width samples, with explicit `INT32_MIN` and `UINT32_MAX` magnitude bounds. Its expected magnitude uses unsigned arithmetic. `arithexa_constraint_sum_i32` uses active checks for 42,966 exhaustive short-array/threshold combinations and 200,000 deterministic full-width arrays; it checks exact sums in `int64_t`, threshold boundaries, NULL parameters and unchanged output on rejected calls. Generated `int32_t` values avoid implementation-defined narrowing.

Both direct tests compiled under strict C99 warnings and passed GCC 16.1.0 and Clang 22.1.8 Debug/Release, including `-DNDEBUG`. The full CTest matrix above predates these test-only edits; MSVC was not run for these files. Production code was unchanged.
