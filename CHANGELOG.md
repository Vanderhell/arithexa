# Changelog

## Unreleased

- Introduced the `arithexa_` public symbol namespace and namespaced public headers.
- Added source-compatibility wrapper headers for the previous API spellings; rebuild consumers against the current static library.
- Added a namespaced CMake target, install/export package, per-header C/C++ checks, and external package consumer test.
- Renamed production implementation files to descriptive names without research IDs; production function bodies were preserved.
- Added direct tests for five APIs that lacked direct current-source test calls.
