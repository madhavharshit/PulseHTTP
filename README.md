# PulseHTTP

> One server. Multiple threads. Limitless connections.

PulseHTTP is a multithreaded HTTP/1.1 web server built from scratch in Modern C++17 using low-level POSIX TCP sockets on macOS and CMake. The goal of this project is to build a reliable, concurrent web server without external networking or web frameworks—gaining deep hands-on experience with TCP networking, HTTP parsing, custom thread pools, synchronization primitives, resource management (RAII), testing, and performance benchmarking.

## Build (WIP)

```bash
cmake -S . -B build
cmake --build build
./build/pulsehttp
```

## Status

Currently in **Phase 0** — Environment Setup & Project Initialization.