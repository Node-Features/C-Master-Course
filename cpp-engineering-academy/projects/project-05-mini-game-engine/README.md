# Project 5: Mini Game Engine

Build a tiny engine core that teaches systems thinking, memory ownership, object updates, and performance awareness.

## North Star

A scene owns entities, updates them every frame, and keeps transform/component state organized.

## Vertical Features

- Day 1: Print one game entity.
- Day 2: Calculate velocity, position, and frame time.
- Day 3: Create `Entity`, `Transform`, and `Velocity`.
- Day 4: Enforce valid entity ids and component state.
- Day 5: A `Scene` owns entities with `std::unique_ptr`.
- Day 6: Move entities and assets into managers.
- Day 7: Create generic `ComponentStorage<T>`.
- Day 8: Store entities and components in containers.
- Day 9: Update all entities using algorithms.
- Day 10: Handle missing assets and invalid entity access.

## Suggested First Files

```text
src/
  main.cpp
  entity.hpp
  scene.hpp
  transform.hpp
```
