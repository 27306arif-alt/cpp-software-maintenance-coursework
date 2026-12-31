# C++ Software Maintenance Coursework

This repository contains compact examples for the coursework questions:

- `question1.cpp`: exception handling and retrying invalid input.
- `student_management.cpp`: displaying students and searching by roll number.
- `bank.h`, `bank.cpp`, and `Doxyfile`: documented account class and Doxygen configuration.
- `q4_review.cpp`: corrected withdrawal validation and safe marks iteration.
- `CMakeLists.txt`: CMake build/install and CPack ZIP release setup (version 1.1.0).
- `CHANGELOG.md`: release history.

## Build and run

Build the student management release with CMake:

```sh
cmake -S . -B build
cmake --build build --config Release
```

Run `student_management` from the generated build output. To package it, run:

```sh
cpack --config build/CPackConfig.cmake -C Release
```

To generate the bank HTML docs, run `doxygen Doxyfile` from this directory.
