# Chapter 01: Revision Notes

*Covers so far: computer organization, memory hierarchy.*

## Computer Organization
- **Input → CPU ↔ Memory → Output**, with secondary storage for long-term data.
- **CPU** = Control Unit + ALU + registers.
- **Software** = instructions stored in memory and run by the CPU (not a hardware box).

## Memory Hierarchy

| Level | Speed | Size | Volatile | Managed by |
|-------|-------|------|----------|------------|
| Registers | < 1 ns | bytes | Yes | Compiler |
| Cache L1–L3 | ~1–15 ns | KB–MB | Yes | CPU hardware |
| RAM | ~50–100 ns | GB | Yes | OS |
| SSD / HDD | 0.1 ms / ~5–10 ms | TB | **No** | OS |

- **Why several levels?** We want fast + cheap + large; no one technology gives all three.
- **Why it works:** locality of reference. **Temporal:** reused soon. **Spatial:** neighbours used soon.

## Shopkeeper Analogy
Hands = registers · Counter = cache · Shop shelves = RAM · Back store = disk
Counter refilled by **hardware**; store → shop by the **OS**.

## Running a Program
`.cpp` on disk → compiler → executable on disk → **OS loads into RAM** → CPU fetches via cache → executes → output.

## Remember
- The CPU never executes directly from disk.
- Variables live in RAM and vanish when the program ends.
- Access order matters: row-by-row was ~15× faster than column-by-column in the demo.
