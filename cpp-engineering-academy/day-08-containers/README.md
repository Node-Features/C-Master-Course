# Day 8: Containers

Focus: storing and organizing groups of values using the C++ standard library containers.

## Learning Goals

- Use `std::vector` for dynamic sequences.
- Use `std::map` for ordered key-value lookup.
- Use `std::unordered_map` for hash-based key-value lookup.
- Use `std::set` for unique ordered values.
- Choose containers based on access patterns.
- Store domain objects such as payments, messages, treasury positions, escrow contracts, and entities.
- Build a payment ledger that stores and queries in-memory state.

## Files

- `notes.md`: Day 8 study notes.
- `theory_questions.md`: Written questions.
- `practical_questions.md`: Coding tasks.
- `examples/`: Small runnable examples.
- `exercises/`: Starter exercises.

## Compile Example

From the academy root:

```powershell
g++ -std=c++20 day-08-containers\exercises\payment_ledger_containers.cpp -o day8_payment_ledger.exe
.\day8_payment_ledger.exe
```
