# C++ Programming Fundamentals

A collection of standalone C++ console programs built while practicing core computer science fundamentals: procedural control flow, 1D/2D arrays, modular functions, `struct`-based data modeling, recursion, and classical sorting and searching algorithms.

All implementations use standard C++ constructs (`<iostream>`, `<string>`, `<iomanip>`) without relying on high-level STL containers or sorting shortcuts, keeping the underlying logic explicit.

## Requirements

- Any C++17-compatible compiler (`g++` or `clang++`)
- On Windows: MinGW-w64 or MSYS2 (UCRT64)

## Build and Run

Each `.cpp` file inside `src/` is self-contained and compiles independently.

**Linux / macOS:**
```bash
g++ -std=c++17 -Wall -Wextra path/to/program.cpp -o program
./program
```

**Windows (PowerShell):**
```powershell
g++ -std=c++17 -Wall -Wextra path/to/program.cpp -o program.exe
.\program.exe
```
