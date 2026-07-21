# 09 Design Patterns

Focus: reusable object design patterns that solve common problems.

Useful patterns:

- Strategy: treasury allocation strategies.
- Factory: create payment handlers or game entities.
- Repository: database boundary.
- Adapter: external service clients.
- Observer: events and notifications.
- State: escrow lifecycle.
- Command: queued operations.

Build:

- escrow state pattern
- treasury strategy pattern
- payment repository pattern

Example:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\09-design-patterns\examples\strategy_pattern_treasury.cpp -o oop_strategy.exe
.\oop_strategy.exe
```
