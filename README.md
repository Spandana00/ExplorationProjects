# Exploration Projects

A collection of small C++ graphics experiments, built while learning real-time rendering, physics simulation, and eventually raw OpenGL. Built alongside a separate FEM solver project as a way to explore graphics/game-dev concepts outside of structural analysis.

## Environment

All projects run in GitHub Codespaces with a virtual desktop (Xvfb + noVNC) for rendering, since Codespaces has no physical display. See individual project READMEs for exact run instructions.

## Projects

- [falling-ball](./falling-ball) — first SFML project: window setup, event loop, gravity, bouncing with damping
- [gravity-particles](./gravity-particles) — multiple particles orbiting one or more gravity sources, using inverse-square gravity
- [opengl-gravity](./opengl-gravity) — porting the gravity simulation to raw OpenGL (GLFW + GLEW), no engine abstractions

## What I'm learning here

- SFML basics: render loop, event polling, shapes, delta-time-based physics
- Object-oriented C++: classes, constructors, const-correctness, encapsulation
- Basic 2D physics: velocity, acceleration, damping, boundary collision
- Raw OpenGL fundamentals: windowing without a wrapper, shaders, GPU buffers