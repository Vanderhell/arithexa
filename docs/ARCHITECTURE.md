# Arithexa Architecture and integration

## Project layout

- `include/arithexa/`: self-contained public headers with C++ linkage guards.
- The installed include tree contains only the namespaced public headers. Pre-release `pc_*` alias wrappers have been removed.
- `src/`: one explicitly listed production translation unit per public operation.
- `examples/`: a compiled C99 quick-start program.
- `tests/`: direct current-API tests, standalone header checks, C++ header/link check, and an external package consumer.
- `tests/legacy_compat/`: private include fixtures needed only by preserved snapshot tests; these headers are not installed.

The production target does not install the preserved test fixtures. It builds as a C99 static library and keeps optional tests disabled by default.

## CMake integration

```cmake
add_subdirectory(path/to/arithexa)
target_link_libraries(your_target PRIVATE Arithexa::Arithexa)
```

The target has target-local include paths and strict-warning options. Installation exports `Arithexa::Arithexa` and supports `find_package(Arithexa CONFIG REQUIRED)`.

For selected-file integration, compile the relevant `src/*.c` translation unit and add `include/` to the include path. Public includes use `arithexa/` paths. Each operation remains separately linkable.