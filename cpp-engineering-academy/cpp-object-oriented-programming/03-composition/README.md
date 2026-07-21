# 03 Composition

Focus: building objects from other objects.

Composition means "has a".

Examples:

- `PaymentProcessor` has a `PaymentLedger`.
- `MessageService` has a `MessageStore`.
- `TreasuryService` has a `RiskEngine`.
- `EscrowService` has an `EscrowRepository`.
- `Scene` has entities.

Build:

- a payment service composed from validator, ledger, and notifier

Example:

```powershell
g++ -std=c++20 cpp-object-oriented-programming\03-composition\examples\payment_service_composition.cpp -o oop_composition.exe
.\oop_composition.exe
```
