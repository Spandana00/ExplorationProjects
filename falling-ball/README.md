# Falling Ball

First SFML project — a single circle affected by gravity, bouncing off the window's edges with energy loss (damping) on each bounce.

## What it does

- A circle starts at rest and accelerates downward under constant gravity
- On hitting a wall, its position is clamped to the boundary and velocity is reflected and reduced (damping), so bounces get smaller over time instead of continuing forever
- Frame-independent motion using `sf::Clock` and delta time

## Key concepts

- SFML render loop structure: event polling (`pollEvent`), clearing/drawing/displaying each frame
- Difference between velocity (speed) and acceleration (change in speed over time)
- Why position/velocity updates must be scaled by delta time (`dt`) to stay consistent regardless of framerate
- Why collision checks must happen *after* the position update in the same frame, not before — checking stale position causes compounding overshoot and objects escaping the window

## How to run

```bash
g++ custom.cpp -o custom -lsfml-graphics -lsfml-window -lsfml-system
LIBGL_ALWAYS_SOFTWARE=1 ./custom
```

Requires the `desktop-lite` devcontainer feature for virtual display support in Codespaces (see top-level README).