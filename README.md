# `pmc-000-geom-pythagoras`

## Purpose and Role in PainMathCode™

`pmc-000-geom-pythagoras` is the foundational project of the **PainMathCode™** newsletter. Its sole purpose is to establish a clean, reproducible C++ engineering workflow, covering header/source separation, CMake build configuration, and automated testing with CTest, before introducing quantitative models for various domains in later articles. As a toy model to illustrate this project architecture baseline, Pythagoras' Theorem is used as an example. For details, please visit the newsletter article about this project at **PainMathCode™**: TBC.

---

## Project Blueprint

The repository uses a minimal four-file, four directory layout so project structure and build mechanics remain easy to inspect and reason about:

```text
pmc-000-geom-pythagoras/
├── .gitignore
├── CMakeLists.txt
├── LICENSE
├── README.md
├── build/
├── include/
│   └── pythagoras.hpp
├── src/
│   ├── main.cpp
│   └── pythagoras.cpp
└── tests/
    └── test_main.cpp
```

## Build and Test Manual

Run all commands below from the project root to build and test the project.

### Building with CMake

```bash
cmake -B build
cmake --build build
```

### Testing with CTest

```bash
ctest --test-dir build --output-on-failure
```

