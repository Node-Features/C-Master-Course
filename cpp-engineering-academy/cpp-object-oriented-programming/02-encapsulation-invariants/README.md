# 02 Encapsulation And Invariants

Focus: protecting object rules.

Examples:

- Payment amount must be positive.
- Wallet balance cannot become negative.
- Message body cannot be empty.
- Escrow cannot release before funding.
- Entity id cannot be empty.

Build:

- classes that reject invalid construction
- methods that preserve valid state

Example:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\02-encapsulation-invariants\examples\wallet_invariant.cpp -o oop_invariants.exe
.\oop_invariants.exe
```
