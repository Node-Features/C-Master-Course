# Day 6: Essential Operations

Focus: understanding what happens when objects are created, copied, moved, assigned, and destroyed.

## Learning Goals

- Understand the essential operations of C++ classes.
- Distinguish copying from moving.
- Know when copying is useful and when it is expensive.
- Use `std::move` to transfer resources.
- Understand the rule of three, rule of five, and rule of zero.
- Prefer standard library ownership so custom classes need less manual code.
- Build a payment queue that moves requests into processing.

## Files

- `notes.md`: Day 6 study notes.
- `theory_questions.md`: Written questions.
- `practical_questions.md`: Coding tasks.
- `examples/`: Small runnable examples.
- `exercises/`: Starter exercises.

## Compile Example

From the academy root:

```powershell
g++ day-06-essential-operations\exercises\payment_processing_queue.cpp -o day6_payment_queue.exe
.\day6_payment_queue.exe
```
