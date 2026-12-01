# Arithexa

![CI](https://github.com/Vanderhell/arithexa/actions/workflows/ci.yml/badge.svg) ![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg) ![C99](https://img.shields.io/badge/C-C99-informational.svg)

<p align="center"><img src="assets/banner.svg" alt="Arithexa banner"></p>

Arithexa is a portable C99 library for checked integer arithmetic, rational values, modular counters and periods, combinatorial ranks, ranges, buckets, and small embedded data calculations. It is intended for firmware and other constrained C applications that need deterministic integer behavior and explicit caller-owned data.

The public API contains 62 functions under the `arithexa_` namespace. The static library does not require an operating system or heap allocation. It has no mandatory third-party dependencies.

## API areas

- Checked casts, bounded accumulation, and constraint checks
- Fraction and ratio arithmetic
- Modular distances, periods, and sequence operations
- Subset and multiset rank/unrank operations
- Ranges, spans, layout clipping, and text positioning
- Bucketing, decimal conversion, calibration ranges, and scaling

See the [API reference](docs/API_REFERENCE.md) for declarations and headers.

## Quick start

```c
#include <stdint.h>
#include <arithexa/fraction_add_i32.h>

int main(void)
{
    int32_t numerator;
    int32_t denominator;

    if (!arithexa_fraction_add_i32(1, 2, 1, 3,
                                   &numerator, &denominator)) {
        return 1;
    }
    return (numerator == 5 && denominator == 6) ? 0 : 2;
}
```

Build the static library and optional host checks:

```sh
cmake -S . -B build -DARITHEXA_BUILD_TESTS=ON -DARITHEXA_BUILD_EXAMPLES=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
ctest --test-dir build --output-on-failure
```

## CMake integration

Install the library and consume its namespaced target:

```sh
cmake -S . -B build -DARITHEXA_BUILD_EXAMPLES=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
cmake --install build --prefix ./stage
```

```cmake
find_package(Arithexa 0.1 CONFIG REQUIRED)
target_link_libraries(my_firmware PRIVATE Arithexa::Arithexa)
```

Tests are disabled by default when Arithexa is added as a dependency. `add_subdirectory()` works with the same target.

## Direct source integration

For a selected operation, compile its implementation unit and add `include/` to the include path. For example:

```sh
cc -std=c99 -Wall -Wextra -Wpedantic -Iinclude \
  src/fraction_add_i32.c app.c -o app
```

Each implementation is a separate translation unit. Review the selected function's documented inputs before integrating it independently.

## Validation status

GCC 16.1.0, Clang 22.1.7 Windows GNU, and MSVC 19.42 strict Debug and Release each passed 187/187 CTest entries. ASan and UBSan are NOT RUN on this revision. ESP32-S3: HW NOT VERIFIED; per-operation cycles and isolated flash, static RAM, and stack: NOT MEASURED.

See [Testing](docs/TESTING.md), [Audit](docs/AUDIT.md), and [Performance](docs/PERFORMANCE.md) for scope and measured results.


## License

Apache License 2.0. See [LICENSE](LICENSE) and [NOTICE](NOTICE).
