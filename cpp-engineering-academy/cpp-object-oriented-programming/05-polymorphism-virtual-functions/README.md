# 05 Polymorphism And Virtual Functions

Focus: calling behavior through a base interface.

Examples:

- Different payment repositories behind one interface.
- Different treasury strategies behind one interface.
- Different game colliders behind one interface.

Build:

- `PaymentRepository` interface
- `InMemoryPaymentRepository`
- service code that depends on the interface

Key C++ tools:

- `virtual`
- `override`
- virtual destructor
- base references and pointers

Example:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\05-polymorphism-virtual-functions\examples\treasury_strategy_polymorphism.cpp -o oop_polymorphism.exe
.\oop_polymorphism.exe
```
