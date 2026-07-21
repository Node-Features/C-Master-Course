# Day 1: C++ Basics

Focus: the basic shape of a C++ program, values, variables, expressions, functions, input/output, and the compile-run loop.

## Learning Goals

- Understand what `main()` is and why every executable program needs it.
- Use `#include` to bring in standard library facilities.
- Print output with `std::cout`.
- Store data using variables.
- Choose simple types such as `int`, `double`, `char`, `bool`, and `std::string`.
- Write and call small functions.
- Compile and run one `.cpp` file from the terminal.

## Files

- `notes.md`: Day 1 study notes.
- `theory_questions.md`: Written questions to test understanding.
- `practical_questions.md`: Coding tasks to build fluency.
- `examples/`: Small runnable examples.
- `exercises/`: Starter exercise files.

## Compile Examples

From the academy root:

```powershell
g++ day-01-cpp-basics\examples\hello_world.cpp -o hello_world.exe
.\hello_world.exe
```

For your VS Code terminal, if `g++` behaves strangely, run this first:

```powershell
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
```
