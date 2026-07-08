# Gravity Particles

An SFML simulation of particles orbiting under gravity from one or more fixed sources, using inverse-square gravitational attraction.

## What it does

- One or more `Source` objects act as fixed gravity wells
- Multiple `particles` objects are pulled toward each source based on distance and source strength (`F ∝ 1/d²`)
- Particles have velocity and position updated each frame based on accumulated gravitational acceleration
- Boundary collision keeps particles within the window, with damping so bounces lose energy over time

## Key concepts

- **Classes**: `Source` and `particles`, each encapsulating their own state (position, velocity/strength) and behavior (`render()`, `physics()`)
- **const-correctness**: `getPos()`/`getStrength()` marked `const` so they can be called on `const Source&` parameters
- **std::vector**: used to hold an arbitrary number of particles and sources, created dynamically at runtime
- **Delta time**: frame-independent physics using `sf::Clock`, so motion doesn't depend on framerate

## How to run

```bash
g++ gravityProject.cpp -o gravityProject -lsfml-graphics -lsfml-window -lsfml-system
LIBGL_ALWAYS_SOFTWARE=1 ./gravityProject
```

Requires the `desktop-lite` devcontainer feature for virtual display support in Codespaces (see top-level README).

## Known limitations / next steps

- With multiple gravity sources, particle paths are generally chaotic rather than clean repeating orbits (this is expected — a genuine multi-body physics behavior, not a bug)
- Gravity currently has no minimum-distance softening, so particles spawned very close to a source can get flung at unrealistic speed
