# Day 4: Classes And Resource Management

Focus: writing classes that keep objects valid, manage resources predictably, and make ownership visible.

## Learning Goals

- Use constructors to establish valid objects.
- Use destructors to clean up object-owned resources.
- Understand RAII: resource acquisition is initialization.
- Protect class invariants with private data and public behavior.
- Understand copy construction at a beginner level.
- Use operator overloading carefully for domain clarity.
- Build a small resource-owning class before replacing raw ownership with smart pointers on Day 5.

## Files

- `notes.md`: Day 4 study notes.
- `theory_questions.md`: Written questions.
- `practical_questions.md`: Coding tasks.
- `examples/`: Small runnable examples.
- `exercises/`: Starter exercises.

## Compile Example

From the academy root:

```powershell
g++ day-04-classes-resource-management\exercises\payment_ledger.cpp -o day4_payment_ledger.exe
.\day4_payment_ledger.exe
```
