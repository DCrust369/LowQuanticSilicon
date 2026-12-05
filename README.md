# LowQuanticSilicon

Experimental project that models and executes concepts of a **quantum programming language / mini quantum computer on classical hardware**, aiming for high performance by combining **high-level** abstractions with heavy compute logic written in **low-level** languages.

## Overview

The goal of **LowQuanticSilicon** is to explore how quantum abstractions and high-level mathematical modeling can work alongside low-level implementations focused on performance and direct memory/hardware control on a classical computer:

- **High-Level Layer:** language abstractions, mathematical formulation, and quantum circuit/state experimentation (including Python scripts and Qiskit integration).
- **Low-Level Layer:** heavy logic, compute-intensive routines, data structures, bitfields, and hardware-close code in **C**, **C++**, and **Rust**.
- **Orchestration & Language:** integration across **Go**, **C**, **C++**, **Rust**, and **Python** modules, coordinated via `Makefile`.

> **Technical note:** Because it runs on a classical computer, the project simulates/abstracts quantum behaviors and operations on conventional hardware—making it useful for language prototyping, hybrid architecture exploration, and performance experiments.

## Repository Structure

- `Makefile` — root build and execution automation.
- `main.c`, `main.go`, `std.rs` — entry points and experiments in C, Go, and Rust.
- `Quantic/` — core quantum/math modules, headers, and scripts (`BigBang.py`, `quantic.py`, `qubit.py`, `library.py`, `qubit.cpp`, `qiskit.c`, `qiskit.h`, `low.h`, `math.hpp`, `Makefile`).
- `.gitignore` — ignores virtual environments (`env/`), build artifacts, and temporary files.

## Usage

1. **Python Environment (with Qiskit):** make sure your virtual environment (`env/`) is set up with Qiskit installed.
2. **Build and run:** use the `Makefile` in the terminal to compile native modules and run the corresponding scripts.

```bash
make
