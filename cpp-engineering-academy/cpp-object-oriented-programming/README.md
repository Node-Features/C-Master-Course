# C++ Object-Oriented Programming

This track deepens the object-oriented programming concepts introduced in Days 3-5.

The goal is not to memorize OOP vocabulary. The goal is to design objects that make real systems easier to understand, safer to change, and harder to misuse.

## Core Ideas

- Classes and objects.
- Encapsulation.
- Invariants.
- Composition.
- Inheritance.
- Polymorphism.
- Abstract interfaces.
- Dependency injection.
- SOLID principles.
- Design patterns.
- Domain modeling.

## Product Domains

Practice OOP through:

- Stablecoin payment gateway.
- Secure messaging app.
- AI treasury system.
- Escrow service.
- Game engine.

## Rule

Prefer composition and clear interfaces. Use inheritance when it represents a real substitutable relationship.

## Compile Examples

From the academy root:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\01-classes-objects\examples\payment_request.cpp -o oop_payment_request.exe
.\oop_payment_request.exe
```

Use the same pattern for each module's `examples` folder.
