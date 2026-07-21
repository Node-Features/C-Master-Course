# Day 10: Error Handling

Focus: making failure explicit, controlled, and understandable in C++ programs.

## Learning Goals

- Understand why error handling is part of system design.
- Use exceptions for errors that cannot be handled locally.
- Use `try` and `catch`.
- Throw standard exceptions such as `std::invalid_argument` and `std::runtime_error`.
- Understand when `noexcept` is appropriate.
- Compare exceptions with error-code/result-style handling.
- Build a payment authorization flow that rejects invalid payments safely.

## Files

- `notes.md`: Day 10 study notes.
- `theory_questions.md`: Written questions.
- `practical_questions.md`: Coding tasks.
- `examples/`: Small runnable examples.
- `exercises/`: Starter exercises.

## Compile Example

From the academy root:

```powershell
g++ -std=c++20 day-10-error-handling\exercises\payment_error_handling.cpp -o day10_payment_errors.exe
.\day10_payment_errors.exe
```
