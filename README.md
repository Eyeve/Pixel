## Dependencies

| Library / Tool | Purpose |
|---|---|
| **[Vulkan](https://www.vulkan.org/)** | Low-level graphics API used for GPU communication and rendering. Handles graphics resources, buffers, textures, shaders, and rendering commands. |
| **[SDL3](https://www.libsdl.org/)** | Cross-platform platform abstraction library. Used for window creation, keyboard and mouse input, gamepad support, audio, and Vulkan surface creation. |
| **[GLM](https://github.com/g-truc/glm)** | Header-only mathematics library. Provides vectors, matrices, quaternions, and mathematical operations required for graphics and transformations. |
| **[CMake](https://cmake.org/)** | Build system used to configure, manage dependencies, and compile the project across different platforms. |

### Build Dependencies

- **C++23** — required C++ language standard.
- **CMake 3.28+** — project configuration and build system.
- **Vulkan SDK / Vulkan Development Files** — Vulkan headers, loader, and development tools.

The Vulkan driver must be installed and configured for your GPU.

### Building

```bash
cmake -B build -S .
cmake --build build
```