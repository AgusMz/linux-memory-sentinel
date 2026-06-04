# Linux Memory Sentinel

A lightweight, high-performance Command Line Interface (CLI) utility written in native C++ designed to monitor system memory allocation in real-time by interacting directly with the Linux kernel pseudo-filesystem.

## Overview

This tool demonstrates low-level file stream handling and string manipulation in C++ without relying on heavy external libraries. It parses kernel metrics directly from `/proc/meminfo` to calculate precise memory availability thresholds and trigger system warnings.

## Key Features

* **Zero-Dependency:** Built entirely using the C++ Standard Library (`STL`).
* **Kernel Interactivity:** Directly streams and parses subsystem data from the `/proc` directory.
* **Efficient Memory Architecture:** Optimized string parsing and stream buffer management.
* **Custom Alert System:** Triggers actionable CLI warning states when available RAM drops below critical thresholds.

## Project Structure

```text
├── main.cpp              # Application entry point and execution flow
├── memory_checker.h      # Memory monitoring function declarations
├── memory_checker.cpp    # Core logic and file parsing implementation
├── Makefile              # Automation script for the compilation pipeline
└── README.md             # Project documentation