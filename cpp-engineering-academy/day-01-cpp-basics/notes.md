# Day 1 Notes: C++ Basics

These notes are written to match the early spirit of *A Tour of C++*: see the language as a tool for building clear, type-aware, efficient programs.

## 1. What C++ Is

C++ is a compiled, statically typed programming language.

- Compiled means your `.cpp` source file is translated into an executable program before it runs.
- Statically typed means each expression has a type known at compile time.
- C++ supports low-level control and high-level abstraction in the same language.

For this academy, think of C++ as the language for building serious systems: payment engines, messaging infrastructure, treasury logic, escrow workflows, and game engines.

## 2. The Smallest Useful Program

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, C++!" << std::endl;
    return 0;
}
```

Important parts:

- `#include <iostream>` gives access to input/output tools.
- `int main()` is where program execution begins.
- `{ ... }` marks a block of code.
- `std::cout` prints to the console.
- `return 0;` tells the operating system the program ended successfully.

## 3. Source Code, Compiler, Executable

The normal flow is:

```text
main.cpp -> compiler -> main.exe -> running program
```

Compile:

```powershell
g++ main.cpp -o main.exe
```

Run:

```powershell
.\main.exe
```

If the compiler prints no output, that usually means compilation succeeded.

## 4. Statements And Expressions

A statement performs an action.

```cpp
int amount = 50;
std::cout << amount << std::endl;
```

An expression produces a value.

```cpp
50 + 10
amount * 2
```

Most C++ statements end with a semicolon.

## 5. Variables

A variable gives a name to a value.

```cpp
int confirmations = 12;
double amount = 25.50;
bool settled = true;
char grade = 'A';
```

Useful beginner types:

- `int`: whole numbers.
- `double`: decimal numbers.
- `bool`: `true` or `false`.
- `char`: one character.
- `std::string`: text, from `<string>`.

Example:

```cpp
#include <iostream>
#include <string>

int main() {
    std::string stablecoin = "USDC";
    double amount = 25.00;
    bool settled = false;

    std::cout << amount << " " << stablecoin << std::endl;
    std::cout << "Settled: " << settled << std::endl;
    return 0;
}
```

## 6. Initialization

Prefer initializing variables when you create them.

```cpp
int count = 0;
double balance = 100.0;
```

Modern C++ also supports brace initialization:

```cpp
int count{0};
double balance{100.0};
```

Brace initialization helps avoid some accidental conversions as you advance.

## 7. Constants

Use `const` when a value should not change.

```cpp
const double fee_rate = 0.015;
```

This makes your intention clear and helps the compiler catch mistakes.

## 8. Functions

A function names a reusable piece of behavior.

```cpp
double calculate_fee(double amount, double fee_rate) {
    return amount * fee_rate;
}
```

Parts:

- `double` before the name is the return type.
- `calculate_fee` is the function name.
- `(double amount, double fee_rate)` are parameters.
- `return` sends a result back to the caller.

Use it:

```cpp
int main() {
    double fee = calculate_fee(100.0, 0.015);
    std::cout << fee << std::endl;
    return 0;
}
```

## 9. Input And Output

Output:

```cpp
std::cout << "Payment received" << std::endl;
```

Input:

```cpp
double amount;
std::cin >> amount;
```

To use `std::cin`, include `<iostream>`.

## 10. Namespaces

Standard library names live in the `std` namespace.

```cpp
std::cout
std::string
std::endl
```

You may see:

```cpp
using namespace std;
```

For this academy, prefer writing `std::` explicitly in notes and serious examples. It builds clearer habits.

## 11. Comments

Comments explain intention.

```cpp
// Calculate the fee charged by the payment gateway.
double fee = amount * fee_rate;
```

Good comments explain why. Avoid comments that merely repeat the code.

## 12. Day 1 Mental Model

At this stage, every program should answer:

- What data do I need?
- What types represent that data?
- What functions transform the data?
- What should the program print so I can verify it works?

## 13. Domain Mini-Slice

Day 1 feature idea: print a stablecoin payment receipt.

The program should display:

- Merchant name
- Customer wallet
- Stablecoin symbol
- Amount
- Fee
- Settlement amount

This is tiny, but it already points toward your payment gateway vision.
