# 07 Dependency Injection

Focus: passing dependencies into objects instead of creating them inside.

Without dependency injection:

```text
PaymentService creates its own database client
```

With dependency injection:

```text
PaymentService receives PaymentRepository
```

Benefits:

- easier testing
- clearer dependencies
- swappable implementations
- better architecture boundaries

Build:

- `PaymentService` that receives `PaymentRepository&`

Example:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\07-dependency-injection\examples\payment_service_di.cpp -o oop_di.exe
.\oop_di.exe
```
