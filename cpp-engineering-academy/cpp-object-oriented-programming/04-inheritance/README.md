# 04 Inheritance

Focus: sharing behavior through base and derived classes.

Inheritance means "is a".

Use carefully.

Good examples:

- `PostgresPaymentRepository` is a `PaymentRepository`.
- `ApiKeyAuthenticator` is an `Authenticator`.
- `CircleCollider` is a `Collider`.

Avoid inheritance just to reuse code. Prefer composition unless substitutability is clear.

Example:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\04-inheritance\examples\repository_inheritance.cpp -o oop_inheritance.exe
.\oop_inheritance.exe
```
