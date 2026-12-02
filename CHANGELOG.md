# Changelog

## 0.2.0 - Unreleased

### Breaking changes

- Removed superseded source-compatibility headers. The `arithexa_*` API is the supported interface.
- Finalized the headroom API name as `arithexa_u32_headroom`.

### Changes

- Introduced the `arithexa_` public symbol namespace and namespaced public headers.
- Added a namespaced CMake target, install/export package, per-header C/C++ checks, and external package consumer test.
- Renamed production implementation files to descriptive names without research IDs; production function bodies were preserved.
- Added direct tests for five APIs that lacked direct current-source test calls.
