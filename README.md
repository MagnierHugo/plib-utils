# plib-utils

Config macros (`plib/config.hpp`) and small utilities. It depends only on the standard library.

## Use it from another project

```cmake
include(FetchContent)
FetchContent_Declare(plib_utils
    GIT_REPOSITORY https://github.com/MagnierHugo/plib-utils.git
    GIT_TAG        v0.1.0
    GIT_SHALLOW    TRUE)
FetchContent_MakeAvailable(plib_utils)
target_link_libraries(app PRIVATE plib::utils)
```

Then use `#include <plib/utils/align.hpp>` or
`#include <plib/utils/fixed_string.hpp>` and `import plib.utils;`. The module form needs
`import std`, so the consumer must set the same `CMAKE_EXPERIMENTAL_CXX_IMPORT_STD` gate as
`plib-cmake/cmake/PlibSetup.cmake`; without it the library is header-only.

## Build and test on its own

```sh
cmake -S . -B build -G Ninja -DCMAKE_CXX_COMPILER=g++
cmake --build build
ctest --test-dir build --output-on-failure
```

Options (see plib-cmake): `-DPLIB_MODULES=OFF` for the header form only,
`-DPLIB_BUILD_BENCHMARKS=ON` for the benchmarks.
