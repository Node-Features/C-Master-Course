# C++ Game Engine Track

This track teaches the foundations needed to build a small game engine in C++.

The goal is not to clone a giant commercial engine at first. The goal is to understand the systems underneath:

- Math.
- Windowing and input.
- Game loop.
- Rendering.
- Physics and collision.
- Entity-component systems.
- Assets and audio.
- Scene management.
- Profiling.
- Tools.
- Networked backend integration.

## Vertical Build Rule

Every module should produce one small engine feature.

```text
concept -> demo -> engine component
```

Example:

```text
vectors -> move entity -> transform component
```

## Examples

Runnable C++ examples:

- `01-game-math/examples/vector2_motion.cpp`
- `02-window-input-loop/examples/fixed_timestep_loop.cpp`
- `03-rendering-basics/examples/render_command_queue.cpp`
- `04-physics-collision/examples/aabb_collision.cpp`
- `05-entity-component-system/examples/simple_ecs.cpp`
- `07-scene-management/examples/scene_switching.cpp`
- `08-performance-profiling/examples/frame_timer.cpp`
- `10-networked-game-backend/examples/game_event_payload.cpp`

Design artifact examples:

- `06-assets-audio/examples/asset_manifest.md`
- `09-tools-editor/examples/level_file_format.md`

Compile from the academy root:

```powershell
g++ -std=c++20 cpp-game-engine-track\01-game-math\examples\vector2_motion.cpp -o game_vector2.exe
.\game_vector2.exe
```
