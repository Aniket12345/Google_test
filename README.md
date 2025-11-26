# ov_dia Project

## Overview
This project is a C++ library and test suite. It uses GoogleTest for unit testing.

## Structure
- `ov_dia_service.cpp`, `ov_dia_service.hpp`: Main library source and header files
- `ov_dia_test/`: Contains test code and CMake configuration for tests
- `googletest/`: GoogleTest framework (included as a submodule or source)

## Building
This project uses CMake. To build:
Create folder build to avoid polluting the repo.

```sh
mkdir build
cd build
cmake .. -G  "MinGW Makefiles"
make
````

## Running Tests
After building, run the test executable:

```sh
./ov_dia_test/ov_dia_test.exe
```

## Requirements
- CMake >= 3.20.6
- C++ compiler (e.g., MSVC, GCC, Clang)

## License
See `googletest/LICENSE` for GoogleTest licensing.
