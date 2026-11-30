# Chapter 01: C++ Basics

| | |
|---|---|
| **Status** | 🟨 In Progress |
| **Course module(s)** | GFG Module 1: C++ Basics |
| **Date started** | 2026-11-30 |
| **Date completed** | – |
| **C++ standard assumed** | C++17 (`g++ -std=c++17 -Wall -Wextra`) |
| **Prerequisites** | [00: Getting Started](../00-Getting-Started/README.md) (compiler installed) |

> 🚧 **This chapter is being built one submission at a time.** Topics covered so far: **computer organization** and **the memory hierarchy**. Sections are filled in as more Module 1 material arrives.

---

## 1. Learning Objectives

After completing this part of the chapter you should be able to:

- [ ] Name the main parts of a computer (input, output, CPU, main memory, secondary storage) and explain what each does.
- [ ] Explain why computers use several kinds of memory instead of one.
- [ ] Order registers, cache, main memory and secondary storage by speed, cost per byte and capacity.
- [ ] Explain who moves data between each level (compiler, hardware, operating system).
- [ ] Describe what happens, at the hardware level, when you run a C++ program.

## 2. Introduction

Before writing C++ it helps to know what the code runs *on*. A C++ program is a list of instructions and data. It is stored on a disk, copied into main memory when you run it, and then executed by the CPU one instruction at a time.

C++ is popular for performance-critical software (games, browsers, databases, operating systems) because it lets programmers work close to the hardware. Knowing how memory is organised explains *why* some C++ code is fast and some is slow, even when both produce the same answer.

## 3. Core Concepts

### 3.1 Computer Organization

**In simple words:** A computer takes input, processes it in the CPU using data held in memory, and produces output. Long-term data lives on secondary storage.

**Formal definition:** *Computer organization* describes the operational units of a computer and how they are interconnected. Most modern computers follow the **stored-program (von Neumann) model**: both program instructions and data are kept in main memory, and the CPU fetches and executes instructions from there.

**The main components:**

| Component | Role | Examples |
|-----------|------|----------|
| Input devices | Send data into the computer | Keyboard, mouse, microphone, network card |
| CPU (processor) | Executes instructions | Contains the **ALU** (arithmetic and logic), the **Control Unit** (directs the steps) and **registers** (tiny, fastest storage) |
| Main memory (RAM) | Holds the program *currently running* and its data | 8 GB / 16 GB RAM |
| Secondary storage | Keeps programs and files permanently | SSD, hard disk, USB drive |
| Output devices | Present results | Monitor, printer, speaker |

**How it works:** Input arrives → the CPU processes it using instructions and data in main memory → results go to output devices or are saved to secondary storage.

**Hardware vs software:** Hardware is the physical machine (CPU, RAM, disk). Software is the set of programs (instructions) that the hardware runs. Software is not a box in the diagram: it is *stored* in memory and *executed* by the CPU.

**Real-world analogy:** A kitchen. Orders come in (input), the chef cooks (CPU) using ingredients on the worktop (main memory) brought from the pantry (secondary storage), and dishes go out (output).

> 📝 **My original understanding:** "input output devices → {software cpu main memory} → secondary"
>
> ✔️ **Corrected explanation:** The overall picture is right. Two refinements:
> 1. **Software is not a hardware component.** The core of the machine is the CPU plus main memory. Software is what *runs* on them.
> 2. **Secondary storage is not the last step in a pipeline.** It is a separate storage level. The CPU cannot work on data directly from the disk: data must first be copied into main memory.

### 3.2 Why There Are Several Types of Memory

**In simple words:** We want memory that is **fast**, **cheap** and **huge**. No single technology is all three, so computers combine several.

**Formal definition:** The **memory hierarchy** is the arrangement of storage levels so that the fastest (and most expensive per byte) memory is smallest and closest to the CPU, and the slowest (cheapest per byte) memory is largest and farthest away.

**The three goals and why they conflict:**

| Goal | Wanted | The catch |
|------|--------|-----------|
| Access time | As **low** as possible | Fast memory (SRAM in cache) needs more transistors per bit, so it is expensive |
| Cost per byte | As **low** as possible | Cheap memory (disks) is slow |
| Capacity | As **high** as possible | Large memory costs more and is physically farther from the CPU, so it is slower |

**Why it works anyway (locality of reference):** Programs do not use their data randomly.

- **Temporal locality:** data used now is likely to be used again soon (for example, a loop counter).
- **Spatial locality:** data *near* what was just used is likely to be used next (for example, the next element of an array).

So keeping a *small* amount of recently-used and nearby data in fast memory serves most requests. The result behaves almost as fast as the fastest level and almost as large as the biggest.

> 📝 **My original understanding:** "why do we have three types of memory: access time less, cost low, capacity high"
>
> ✔️ **Corrected explanation:** These are the three things we *want*. The reason for several memory types is that **no single memory can give all three at once**: faster means costlier per byte and smaller. The hierarchy combines them, and locality of reference is what makes the combination work.

### 3.3 The Memory Hierarchy Levels

| Level | Where | Typical size | Typical access time | Keeps data without power? | Managed by |
|-------|-------|--------------|---------------------|---------------------------|------------|
| Registers | Inside the CPU | A few hundred bytes | < 1 ns | No | Compiler (decides which values go in registers) |
| Cache (L1, L2, L3) | On the CPU chip | KB to tens of MB | ~1–15 ns | No | CPU hardware, automatically |
| Main memory (RAM) | Separate chips on the motherboard | GB | ~50–100 ns | No (**volatile**) | Operating system |
| Secondary storage (SSD / HDD) | Drive | Hundreds of GB to TB | SSD ~0.1 ms, HDD ~5–10 ms | Yes (**non-volatile**) | Operating system (file system) |

*Figures are rough orders of magnitude and vary by machine. What matters is the pattern: each step down is roughly 10 to 100,000 times slower but much larger and cheaper per byte.*

Two consequences for programmers:

- RAM is **volatile**: when a program ends or the power goes off, its variables are gone. Anything that must survive goes to secondary storage (files, covered in later chapters).
- Cache is **invisible** to your C++ code. You never write "put this in cache", but the *order* in which you access data decides how well the cache helps (see [§5](#5-code-implementations)).

### 3.4 The Shopkeeper Analogy

| Shop | Computer | Notes |
|------|----------|-------|
| Items in the shopkeeper's hands | Registers | What is being worked on *right now* |
| Front counter | Cache | Most frequently sold items, within arm's reach |
| Shelves in the shop | Main memory (RAM) | Much more stock, a few steps away |
| Back store / godown | Secondary storage | Everything, but a long trip |
| Customer | The running program asking for data | |
| Shop assistant who refills the counter | CPU cache hardware | Moves items shop → counter automatically |
| Delivery manager who fetches from the store | Operating system | Moves data disk → RAM |

When a customer asks for an item:

1. **On the counter** (cache hit): handed over immediately.
2. **Not on the counter, but on the shelves** (cache miss, found in RAM): fetched from the shelves, and a copy is placed on the counter in case it is asked for again.
3. **Not in the shop at all** (not in RAM): someone goes to the store, brings it into the shop, and then it reaches the counter. This is the slowest case.

> 📝 **My original understanding:** front counter = cache, shop = main memory, store = secondary storage. If the item is in neither the counter nor the shop, he goes to the store. Bringing data from the hard disk to memory is done by the operating system.
>
> ✔️ **Corrected explanation:** This mapping is correct, including the role of the operating system. Three additions:
> 1. **Case 2 was missing:** the item is not on the counter but *is* in the shop. This is the most common "miss".
> 2. **Shop → counter is done by hardware, not the OS.** The CPU's cache controller copies data from RAM to cache automatically, far too fast for the OS to be involved.
> 3. **Registers** sit above cache: they are what the shopkeeper is holding in their hands.

### 3.5 What Happens When You Run a C++ Program

```mermaid
flowchart LR
    A["hello.cpp<br/>(source file on disk)"] -->|compiler: g++| B["hello / hello.exe<br/>(executable on disk)"]
    B -->|OS loader copies it| C["Main memory (RAM)<br/>instructions + data"]
    C -->|cache hardware| D["Cache"]
    D --> E["CPU registers<br/>fetch → decode → execute"]
    E -->|results| F["Output device<br/>(screen)"]
```

1. You write `hello.cpp`. It is saved on **secondary storage**.
2. The **compiler** translates it into an executable file, also on secondary storage.
3. When you run it, the **operating system** loads the executable into **main memory**.
4. The **CPU** fetches instructions one at a time (through the cache into registers), decodes and executes them.
5. Output such as `std::cout` text is sent to the **output device** (the screen).
6. When the program ends, its memory is released. Anything not saved to a file is lost.

## 4. Diagrams and Visual Explanations

**Block diagram of a computer:**

```mermaid
flowchart LR
    IN["Input devices<br/>keyboard, mouse"] --> CPU
    subgraph CPU["CPU"]
        CU["Control Unit"]
        ALU["ALU"]
        REG["Registers"]
    end
    CPU <--> CACHE["Cache"]
    CACHE <--> RAM["Main memory (RAM)"]
    RAM <-->|"via OS"| SEC["Secondary storage<br/>SSD / HDD"]
    CPU --> OUT["Output devices<br/>monitor, printer"]
```

**Memory hierarchy pyramid** (top = fastest, smallest, most expensive per byte):

```text
                 ▲ faster, smaller, costlier per byte
              ┌───────────┐
              │ Registers │
            ┌─┴───────────┴─┐
            │  Cache L1–L3  │
          ┌─┴───────────────┴─┐
          │ Main memory (RAM) │
       ┌──┴───────────────────┴──┐
       │ Secondary storage (SSD/ │
       │       HDD)              │
       └─────────────────────────┘
                 ▼ slower, larger, cheaper per byte
```

**Finding a piece of data:**

```mermaid
flowchart TD
    R["CPU needs data"] --> C{"In cache?"}
    C -- "Yes (hit)" --> USE["Use it: fast"]
    C -- "No (miss)" --> M{"In main memory?"}
    M -- Yes --> COPY["Hardware copies it into cache"] --> USE
    M -- No --> OS["OS loads it from disk into RAM<br/>(slowest)"] --> COPY
```

## 5. Code Implementations

| File | Level | What it demonstrates |
|------|-------|----------------------|
| [`Code/01_memory_hierarchy_cache_demo.cpp`](Code/01_memory_hierarchy_cache_demo.cpp) | Practical | Same work, very different speed, depending on how well the cache is used |

### 5.1 Seeing the Cache at Work (Practical)

This program uses vectors, loops and functions, which come in later chapters. **Run it now to see the effect, and come back to the code later.**

It adds up all 16 million numbers in a 4000 × 4000 grid twice:

- **Row by row:** the next number is right next to the previous one in memory. When the cache fetches one number from RAM, it brings in its neighbours too (spatial locality), so most accesses are hits.
- **Column by column:** each step jumps 4000 numbers ahead. Almost every access misses the cache and waits for RAM.

```bash
cd Code
g++ -std=c++17 -O2 -Wall -Wextra -o cache_demo 01_memory_hierarchy_cache_demo.cpp
./cache_demo
```

**Output measured on a test machine** (times will differ on yours; the gap is the point):

```text
Row by row:       sum = 16000000, time = 7 ms
Column by column: sum = 16000000, time = 111 ms
```

Both loops add the same numbers and get the same sum, but the column-by-column version was about **15 times slower**, purely because of how it uses the memory hierarchy.

## 6. Important Differences and Comparisons

**Main memory vs secondary storage**

| Aspect | Main memory (RAM) | Secondary storage (SSD/HDD) |
|--------|-------------------|-----------------------------|
| Purpose | Programs and data **in use now** | Programs and files **kept long-term** |
| Speed | Fast (nanoseconds) | Slow (microseconds to milliseconds) |
| Capacity | GB | Hundreds of GB to TB |
| Cost per GB | Higher | Lower |
| Volatile? | Yes, lost when power is off | No, kept without power |
| Can the CPU work on it directly? | Yes | No, it must be loaded into RAM first |

**Cache vs main memory**

| Aspect | Cache | Main memory |
|--------|-------|-------------|
| Technology | SRAM | DRAM |
| Location | On the CPU chip | Separate chips |
| Size | KB to MB | GB |
| Managed by | Hardware, automatically | Operating system |
| Visible to C++ code? | No (only its effect on speed) | Yes (variables live here) |

## 7. Common Mistakes

| # | Misconception | Correction |
|---|---------------|------------|
| 1 | "Software is part of the computer's hardware layout." | Software is instructions stored in memory and run by the CPU. |
| 2 | "The CPU reads programs straight from the hard disk." | The OS first loads the program into RAM; the CPU executes from RAM via the cache. |
| 3 | "More RAM always makes every program faster." | More RAM helps when programs don't fit in memory. It does not make the CPU or cache faster. |
| 4 | "The OS moves data into the cache." | Cache is filled automatically by CPU hardware. The OS manages disk ↔ RAM. |
| 5 | "Storage (SSD) and memory (RAM) are the same thing." | RAM is fast, volatile working memory. Storage is slow, permanent memory. |
| 6 | "Data in variables is saved when the program ends." | Variables live in RAM and disappear. Save to a file to keep data. |

## 8. Practice Questions

Full solutions: [Solutions/CH01-solutions.md](Solutions/CH01-solutions.md). Try each one first.

### Level 1: Basic Understanding
1. **CH01-L1-001:** List the four levels of the memory hierarchy from fastest to slowest.
2. **CH01-L1-002:** Which of these lose their contents when the power is switched off: registers, cache, RAM, SSD?

### Level 2: Conceptual Application
1. **CH01-L2-001:** A laptop has 16 GB of RAM and a 512 GB SSD. Why not build it with 512 GB of cache instead?
2. **CH01-L2-002:** In the shopkeeper analogy, what corresponds to a *cache miss that is found in main memory*? Who does the fetching?

### Level 3: Programming Problems
1. **CH01-L3-001:** Run `01_memory_hierarchy_cache_demo.cpp`. Change `N` to 1000 and then to 6000. Record the two times for each and explain how the gap changes.

### Level 4: Advanced Thinking
1. **CH01-L4-001:** A program reads a 2 GB file once, from start to end. Which locality (temporal or spatial) helps it, and which does not? Why?

### Level 5: Interview-Oriented
1. **CH01-L5-001:** What is the memory hierarchy, and why does it exist?
2. **CH01-L5-002:** Explain what happens from the moment you type `./hello` until text appears on the screen.

## 9. Frequently Asked Questions

<details>
<summary><b>Is the hard disk "memory"?</b></summary>

Loosely, yes: it is often called *secondary memory*. More precisely it is **storage**. "Memory" on its own usually means RAM.

</details>

<details>
<summary><b>Can I control the cache from C++?</b></summary>

Not directly. But you control the *order* in which your program accesses data, and that decides how well the cache works. Section 5.1 shows a 15× difference from loop order alone.

</details>

<details>
<summary><b>Why does a computer slow down when too many programs are open?</b></summary>

When RAM fills up, the OS moves parts of programs out to secondary storage (swap / page file) and brings them back when needed. That is the slowest level of the shopkeeper analogy happening over and over.

</details>

## 10. Chapter Summary

- A computer has input devices, a CPU (ALU, control unit, registers), main memory, secondary storage and output devices.
- Software is instructions stored in memory and executed by the CPU, not a hardware part.
- We want memory that is fast, cheap and large; no single technology is all three.
- The memory hierarchy (registers → cache → RAM → storage) combines them, and **locality of reference** makes it work.
- Cache is managed by hardware; disk ↔ RAM is managed by the operating system.
- The CPU only works on data in RAM (through cache and registers). Programs are loaded from disk into RAM to run.

## 11. Quick Revision Sheet

| Item | Key fact |
|------|----------|
| Hierarchy order (fast → slow) | Registers → Cache → RAM → SSD/HDD |
| Volatile | Registers, cache, RAM |
| Non-volatile | SSD, HDD, USB |
| Trade-off | Faster ⇒ smaller and costlier per byte |
| Temporal locality | Recently used data is reused soon |
| Spatial locality | Nearby data is used soon |
| Cache managed by | CPU hardware |
| Disk ↔ RAM managed by | Operating system |
| Running a program | Disk → (OS loads) → RAM → cache → registers → CPU executes |

Full sheet: [Revision-Notes.md](Revision-Notes.md)

## 12. Self-Assessment

**Quiz:**

1. Which is fastest: RAM, L1 cache, or SSD?
2. True or false: the operating system decides which data goes into the cache.
3. Name the two kinds of locality of reference.
4. Why must a program be copied into RAM before it can run?

**Practical exercise:** Run the cache demo and explain the result to someone else using the shopkeeper analogy.

<details>
<summary>Quiz answers</summary>

1. L1 cache.
2. False. Cache is filled automatically by CPU hardware.
3. Temporal and spatial.
4. The CPU can only fetch instructions and data from main memory (through the cache). Secondary storage is far too slow and is not directly addressable by the CPU.

</details>

---

⬅️ [Getting Started](../00-Getting-Started/README.md) · [Roadmap](../LEARNING-ROADMAP.md) · Next: Chapter 02 (not started yet)
