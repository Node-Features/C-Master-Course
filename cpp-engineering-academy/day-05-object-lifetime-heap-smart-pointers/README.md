# Day 5: Object Lifetime, Heap Memory, Dynamic Allocation, And Smart Pointers

Focus: understanding where objects live, when they are created and destroyed, how raw pointers work, and how smart pointers express ownership safely.

## Learning Goals

- Explain object lifetime in terms of scope and ownership.
- Distinguish stack storage from heap storage.
- Use raw pointers for observation and learning.
- Understand why manual `new` and `delete` are risky.
- Use `std::unique_ptr` for single ownership.
- Use `std::shared_ptr` for genuine shared ownership.
- Use `std::weak_ptr` to observe shared objects without keeping them alive.
- Build a small payment session managed by smart pointers.

## Files

- `notes.md`: Day 5 study notes.
- `theory_questions.md`: Written questions.
- `practical_questions.md`: Coding tasks.
- `examples/`: Small runnable examples.
- `exercises/`: Starter exercises.
- `mini-project/`: Stablecoin payment session feature.

## Compile Example

From the academy root:

```powershell
g++ day-05-object-lifetime-heap-smart-pointers\mini-project\payment_session.cpp -o day5_payment_session.exe
.\day5_payment_session.exe
```
