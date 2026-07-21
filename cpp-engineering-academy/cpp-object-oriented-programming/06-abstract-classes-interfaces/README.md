# 06 Abstract Classes And Interfaces

Focus: defining contracts without implementation.

Examples:

- `PaymentRepository`
- `NotificationClient`
- `TreasuryStrategy`
- `EscrowPolicy`
- `Renderer`

Build:

- one interface
- one production-like implementation
- one fake implementation for tests

Rule:

Interfaces should be small and purposeful.

Example:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\06-abstract-classes-interfaces\examples\payment_repository_interface.cpp -o oop_interfaces.exe
.\oop_interfaces.exe
```
