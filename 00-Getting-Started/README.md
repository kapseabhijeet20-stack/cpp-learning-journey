# 00: Getting Started

This is a setup guide for anyone using this repository: install a C++ compiler, then compile and run a first program. It is reference material, not a studied course chapter.

## 1. Install a Compiler

| OS | Recommended | Install |
|----|-------------|---------|
| Windows | MSYS2 + GCC (MinGW-w64) | Install [MSYS2](https://www.msys2.org/), then run `pacman -S mingw-w64-ucrt-x86_64-gcc` and add `C:\msys64\ucrt64\bin` to `PATH` |
| macOS | Apple Clang | `xcode-select --install` |
| Linux (Debian/Ubuntu) | GCC | `sudo apt install build-essential` |

Check it worked:

```bash
g++ --version
```

**Editor:** any editor works. [VS Code](https://code.visualstudio.com/) with the Microsoft C/C++ extension is a common free choice.

## 2. Compile and Run

```mermaid
flowchart LR
    A[hello.cpp<br/>source code] -->|g++ compiles| B[hello / hello.exe<br/>executable]
    B -->|run| C[Output on screen]
```

```bash
cd 00-Getting-Started/Code
g++ -std=c++17 -Wall -Wextra -o hello 01_hello_world.cpp
./hello          # on Windows: hello.exe
```

**Expected output:**

```text
Hello, C++ Learning Journey!
```

## 3. Recommended Compiler Flags

| Flag | Why |
|------|-----|
| `-std=c++17` | Use the C++17 standard, the baseline for this repository |
| `-Wall -Wextra` | Turn on useful warnings; many beginner bugs show up here first |
| `-o name` | Name the output file (otherwise it is `a.out` / `a.exe`) |
| `-g` | Include debug information, for use with a debugger |

## 4. Online Alternative

If you cannot install a compiler yet, an online compiler such as [Compiler Explorer](https://godbolt.org/) works for small programs.
