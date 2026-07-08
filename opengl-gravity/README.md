# OpenGL Gravity (in progress)

Translating the gravity-particles simulation from SFML to raw OpenGL, to learn the graphics pipeline SFML normally hides.

## Goal

Reproduce the same gravity/particle simulation as [gravity-particles](../gravity-particles), but using GLFW (windowing) and GLEW (function loading) directly instead of SFML — no built-in shapes, manual shader-based rendering.

## Status

- [x] Window + OpenGL context created via GLFW
- [x] GLEW initialized for function loading
- [ ] Basic shader program (vertex + fragment shader) rendering a single shape
- [ ] Circle geometry generated manually (triangle fan)
- [ ] Uniform-based position/color offsets so one circle mesh can represent both the source and every particle
- [ ] Port existing gravity physics logic (unchanged) into this renderer

## Key concepts (so far)

- OpenGL has no built-in windowing — GLFW creates the window and OpenGL context
- OpenGL function calls must be loaded from the graphics driver at runtime — GLEW handles this via `glewInit()`, which must run *after* the context is made current
- No built-in shapes: circles must be built from scratch as a set of triangle points

## How to run

```bash
g++ orbitalGravity.cpp -o orbitalGravity -lglfw -lGLEW -lGL
LIBGL_ALWAYS_SOFTWARE=1 ./orbitalGravity
```

Requires the `desktop-lite` devcontainer feature for virtual display support in Codespaces (see top-level README).