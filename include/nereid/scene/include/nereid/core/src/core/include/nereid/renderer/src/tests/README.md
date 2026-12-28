# NEREID ENGINE

A hybrid next-generation 3D game engine.

## Platforms
- Android
- Web

## Architecture
- C++20 Core
- WebAssembly
- WebGPU
- Vulkan

## Current Features
- Engine lifecycle
- Time management
- Entity system
- Scene management
- Transform system
- Renderer interface
- Core tests

## Build

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
