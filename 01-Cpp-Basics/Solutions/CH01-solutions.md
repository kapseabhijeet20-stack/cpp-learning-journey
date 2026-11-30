# Chapter 01: Solutions

Questions are in [Notes.md §8](../Notes.md#8-practice-questions). Conceptual questions use a short format; programming questions follow the full solution template.

---

## CH01-L1-001: Order the memory hierarchy

**Concept tested:** memory hierarchy levels · **Status:** Solved

**Answer:** Registers → Cache (L1, L2, L3) → Main memory (RAM) → Secondary storage (SSD, then HDD).

**Why:** Each level further from the CPU is larger and cheaper per byte but slower.

---

## CH01-L1-002: Which memories are volatile?

**Concept tested:** volatile vs non-volatile memory · **Status:** Solved

**Answer:** Registers, cache and RAM lose their contents without power. The SSD keeps them.

**Common mistake:** Thinking RAM keeps data after shutdown because the computer "remembers" open apps. It doesn't. Sleep mode keeps RAM powered, and hibernate saves RAM to disk first.

---

## CH01-L2-001: Why not 512 GB of cache?

**Concept tested:** the speed / cost / capacity trade-off · **Status:** Solved

**Answer:**

1. **Cost:** cache uses SRAM, which needs about six transistors per bit (DRAM needs one transistor and a capacitor). 512 GB of SRAM would cost far more than the whole laptop.
2. **Size and heat:** that many transistors would not fit on a CPU chip and would use enormous power.
3. **Speed:** a bigger cache is *slower* to search, because signals travel farther. Cache is fast partly *because* it is small.
4. **It isn't needed:** thanks to locality of reference, a few MB of cache already serve most requests.

---

## CH01-L2-002: A cache miss found in RAM, in the shop analogy

**Concept tested:** the shopkeeper analogy, who manages each level · **Status:** Solved

**Answer:** The customer asks for an item that is not on the front counter but is on the shop shelves. It is fetched from the shelves and a copy is put on the counter for next time. The fetching is done by the **CPU's cache hardware**, not the operating system. (The OS is only involved when the item is not in the shop at all and must come from the store, that is, from disk.)

---

## CH01-L3-001: Experiment with the cache demo

| Chapter | Level | Concept tested | Source | Status |
|---------|-------|----------------|--------|--------|
| 01 | L3 | Cache, spatial locality | Own | Solved |

### Question
Run `Code/01_memory_hierarchy_cache_demo.cpp` with `N = 1000` and `N = 6000`. Record the times and explain how the gap between the two methods changes.

### 1. Concept being tested
How the cache size and spatial locality affect real running time.

### 2. What the question is asking
Measure, compare and explain using the memory hierarchy. You change one constant; no new code is needed.

### 3. Relevant logic
- The grid holds `N × N` `int`s, at 4 bytes each.
  - `N = 1000` → 4 MB. That is close to the size of a typical L2 + L3 cache, so much of the grid stays in cache.
  - `N = 6000` → 144 MB, far bigger than any cache.
- Row-by-row access is sequential (good spatial locality). Column-by-column jumps `N × 4` bytes each step (poor locality).

### 4. Steps
1. Change `constexpr std::size_t N = 4000;` to `1000`, compile with `-O2`, run.
2. Repeat with `6000`.

### 5–7. Code
No new code. Only the line `constexpr std::size_t N = ...;` changes.

### 8. Sample output (test machine; yours will differ)
```text
N = 1000
Row by row:       sum = 1000000, time = 0 ms
Column by column: sum = 1000000, time = 0 ms

N = 6000
Row by row:       sum = 36000000, time = 17 ms
Column by column: sum = 36000000, time = 311 ms
```

### 9. Explanation and complexity
- Both methods do the same `N²` additions: time complexity **O(N²)** and extra space **O(1)** (besides the grid itself).
- At `N = 1000` the data largely fits in cache, so both methods are fast and the difference is too small to measure in milliseconds.
- At `N = 6000` the data is far larger than the cache. Column-by-column access misses on almost every step and was about **18× slower**.
- **Lesson:** Big-O counts operations, but the memory hierarchy decides how long each operation takes.

### 10. Alternative approaches
Use a finer timer (`std::chrono::microseconds`) to see the small-`N` difference.

### 11. Common mistakes
- Compiling without `-O2`: both loops get slower and the comparison becomes noisy.
- Running a very large `N` (like 20000 = 1.6 GB) on a machine with little RAM, which brings in swap and the slowest level of all.

---

## CH01-L4-001: Locality when reading a large file once

**Concept tested:** temporal vs spatial locality · **Status:** Solved

**Answer:**
- **Spatial locality helps.** The file is read in order, so each block fetched brings in the data needed next. The OS also reads ahead.
- **Temporal locality does not help.** Each byte is used once and never again, so keeping it in fast memory gives no later benefit.

---

## CH01-L5-001: What is the memory hierarchy and why does it exist?

**Concept tested:** memory hierarchy · **Status:** Solved

**Model answer:** The memory hierarchy is the layering of storage from small, fast, expensive memory close to the CPU (registers, cache) to large, slow, cheap memory far away (RAM, then SSD/HDD). It exists because no single technology is fast, cheap and large at once. Because programs show locality of reference, keeping recently used and nearby data in the upper levels serves most accesses. The system behaves nearly as fast as cache, with the capacity and cost of the lower levels.

**Interview tip:** Mention locality of reference. That shows you know *why* the hierarchy works, not only what it is.

---

## CH01-L5-002: From `./hello` to text on the screen

**Concept tested:** program execution, roles of OS and CPU · **Status:** Solved

**Model answer:**
1. The shell asks the **operating system** to run the executable `hello`, which is stored on **secondary storage**.
2. The OS **loader** creates a process, copies the program's instructions and data into **RAM**, and starts the CPU at the program's entry point (which leads to `main`).
3. The **CPU** repeatedly *fetches* the next instruction (through the cache), *decodes* it, and *executes* it using registers and the ALU.
4. `std::cout << "..."` puts characters in an output buffer. When it is flushed, a **system call** asks the OS to write them to the terminal, which shows them on the **output device**.
5. `main` returns, the OS frees the process's memory and returns the exit code (0) to the shell.

---

## CH01-L1-003: The three levels of programming languages

**Concept tested:** language levels · **Status:** Solved

**Answer:**

| Level | Example |
|-------|---------|
| Machine language | `B8 02 00 00 00` (x86: put 2 in EAX) |
| Assembly language | `mov eax, 2` |
| High-level language | C++, Java, Python: `int total = 2 + 3;` |

---

## CH01-L2-003: Will `app.exe` run on an Android phone?

**Concept tested:** portability of source code vs executables · **Status:** Solved

**Answer:**
- **`app.exe`: no.** It contains machine code for the laptop's CPU (usually x86-64) and is packaged for Windows. A phone usually has an ARM CPU and runs Android, so it understands neither the instructions nor the file format.
- **The `.cpp` file: yes, in principle.** Standard C++ source can be recompiled with a compiler that targets ARM and Android. This is the portability that high-level languages provide.
- **Caveat:** code that uses Windows-only features (for example `windows.h`) would need changes. Code that sticks to standard C++ is the most portable.

---

## CH01-L3-002: Change `+` to `*` and compare the assembly

| Chapter | Level | Concept tested | Source | Status |
|---------|-------|----------------|--------|--------|
| 01 | L3 | High-level → assembly translation | Own | Solved |

### Question
Compile `Code/02_high_level_vs_assembly.cpp` with `-S`, find the `add` function, then change `a + b` to `a * b` and compare.

### Approach
1. `g++ -std=c++17 -O1 -S 02_high_level_vs_assembly.cpp`
2. Open the `.s` file and search for `_Z3addii:` (the encoded name of `add(int, int)`).
3. Edit the source, recompile with `-S`, and compare.

### Result (x86-64, GCC 13, `-O1`; `.` lines and `endbr64` left out)

```text
a + b                           a * b
_Z3addii:                       _Z3addii:
    leal (%rdi,%rsi), %eax          movl  %edi, %eax
    ret                             imull %esi, %eax
                                    ret
```

### Explanation
- The two arguments arrive in registers `edi` (`a`) and `esi` (`b`); the result is returned in `eax`.
- For `+`, the compiler uses `lea` (an address-calculation instruction) as a quick way to add two registers into a third, in one instruction.
- For `*`, it copies `a` into `eax` (`movl`), then multiplies by `b` (`imull`, signed integer multiply).
- **Lesson:** you change one character in C++; the compiler picks completely different machine instructions for you.

### Common mistakes
- Searching for `add:` instead of `_Z3addii:`. C++ compilers encode (*mangle*) function names.
- Compiling with `-O0`: the output is much longer because nothing is optimised, which makes it harder to read.

---

## CH01-L5-003: Compiler vs interpreter

**Concept tested:** translators · **Status:** Solved

**Model answer:** A **compiler** translates the whole program into machine code *before* it runs, producing a separate executable; the compiler isn't needed to run it, and many errors are caught at compile time. An **interpreter** reads and executes the program statement by statement *each time it runs*, with no separate executable; errors show up when the faulty line is reached. **C++ is compiled** (for example with `g++`, `clang++` or MSVC), which is one reason it runs fast.

**Interview tip:** Mention that the line is blurry in practice: Java compiles to bytecode that a virtual machine then interprets or compiles at runtime (JIT). C++ is the classic ahead-of-time compiled language.
