# ACC8

## Overview
ACC8 is a **cycle-accurate simulation of a minimal CPU datapath** written in C.  
It models how real processors move data, perform arithmetic, and update state using a **clocked execution model**.

The project focuses on correctness of **architecture**, not performance or completeness.  
It is intentionally small, explicit, and hardware-faithful.

---

## What This Project Models

ACC8 implements the core building blocks of a synchronous processor:

- **Register File**
  - 8-bit registers
  - Each register has:
    - `currentVal` (committed state)
    - `nextVal` (prepared state)
    - `writeCommand` (write enable)
- **Arithmetic Logic Unit (ALU)**
  - Pure combinational logic
  - Supports `ADD`, `SUB`, `MUL`
  - Controlled via an enum (models ALU control lines)
- **Control Unit**
  - Decodes user input
  - Selects source registers
  - Selects ALU operation
  - Schedules register writes
- **Clock Edge**
  - Explicit `TICK()` function
  - Commits all scheduled writes simultaneously

This separation mirrors real hardware:
