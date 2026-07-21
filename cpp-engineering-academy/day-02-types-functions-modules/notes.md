# Day 2 Notes: Types, Functions, And Modules

These notes are inspired by the early themes in *A Tour of C++*: C++ gives you precise control over data, behavior, and program organization. The language rewards clear types and clear interfaces.

## 1. Why Types Matter

A type describes what kind of value something is and what operations are valid for it.

```cpp
int confirmations = 12;
double amount = 100.50;
bool settled = false;
std::string stablecoin = "USDC";
```

Types help the compiler catch mistakes before the program runs.

For example, payment code should care whether a value is:

- A money amount.
- A fee rate.
- A wallet name.
- A settlement status.
- A transaction count.

Using types carefully is the beginning of reliable systems engineering.

## 2. Common Built-In Types

Useful Day 2 types:

- `bool`: `true` or `false`.
- `char`: one character.
- `int`: whole numbers.
- `double`: floating-point numbers.
- `std::string`: text from the standard library.

Example:

```cpp
#include <iostream>
#include <string>

int main() {
    std::string asset = "USDC";
    double balance = 500.75;
    int confirmations = 12;
    bool available = true;

    std::cout << asset << " " << balance << std::endl;
    std::cout << confirmations << " confirmations" << std::endl;
    std::cout << "Available: " << available << std::endl;
    return 0;
}
```

## 3. Initialization

Create variables with meaningful starting values.

```cpp
int retry_count{0};
double fee_rate{0.015};
bool delivered{false};
```

Brace initialization is common in modern C++:

```cpp
double amount{100.0};
```

It makes initialization visually clear and prevents some narrowing conversions.

## 4. `const`

Use `const` for values that must not change after initialization.

```cpp
const double fee_rate{0.015};
const std::string stablecoin{"USDC"};
```

This helps express rules:

- A configured fee rate should not accidentally change.
- A function that reads data should not modify it.
- A constant makes intent visible to the reader and compiler.

## 5. `auto`

`auto` asks the compiler to infer the type from the initializer.

```cpp
auto amount = 100.0;      // double
auto confirmations = 12;  // int
auto symbol = "USDC";     // const char*
```

Use `auto` when the type is obvious or long.

```cpp
auto fee = calculate_fee(amount, fee_rate);
```

When learning, do not use `auto` to hide important domain meaning. If writing `double amount` teaches the concept better, write the type explicitly.

## 6. Arithmetic And Conversion

Arithmetic combines values.

```cpp
double fee = amount * fee_rate;
double settlement = amount - fee;
```

Be careful mixing integer and decimal calculations.

```cpp
int a = 5;
int b = 2;
std::cout << a / b << std::endl; // prints 2, not 2.5
```

Use `double` when fractional results matter.

```cpp
double result = 5.0 / 2.0;
```

## 7. Functions As Interfaces

A function should have a clear contract:

- What inputs does it need?
- What output does it produce?
- Does it change anything?

Example:

```cpp
double calculate_fee(double amount, double fee_rate) {
    return amount * fee_rate;
}
```

This function takes two `double` values and returns one `double`.

Use function names that describe behavior:

```cpp
calculate_fee
calculate_settlement
is_supported_stablecoin
format_message_preview
```

## 8. Function Declarations And Definitions

A declaration tells the compiler a function exists.

```cpp
double calculate_fee(double amount, double fee_rate);
```

A definition provides the body.

```cpp
double calculate_fee(double amount, double fee_rate) {
    return amount * fee_rate;
}
```

For small Day 2 programs, you can define functions above `main()`.

## 9. Passing By Value

Passing by value gives the function its own copy.

```cpp
double calculate_fee(double amount, double fee_rate) {
    return amount * fee_rate;
}
```

This is good for small simple values like `int`, `double`, and `bool`.

## 10. Passing By Const Reference

For larger objects such as `std::string`, pass by `const` reference when the function only needs to read.

```cpp
void print_asset(const std::string& symbol) {
    std::cout << symbol << std::endl;
}
```

Meaning:

- `&` avoids copying the string.
- `const` prevents modification.

This pattern becomes very important in real C++ systems.

## 11. Return Values

Functions can return a result.

```cpp
bool is_large_payment(double amount) {
    return amount > 1000.0;
}
```

Functions can also perform an action and return nothing:

```cpp
void print_status(const std::string& status) {
    std::cout << status << std::endl;
}
```

`void` means no value is returned.

## 12. Scope

Scope controls where a name can be used.

```cpp
int main() {
    double amount = 100.0;

    {
        double fee = 1.5;
        std::cout << fee << std::endl;
    }

    // fee cannot be used here
    std::cout << amount << std::endl;
    return 0;
}
```

Good scope keeps programs easier to reason about.

## 13. Early View Of Modules

Large C++ programs need organization.

Traditionally, C++ uses:

- Header files: `.hpp` or `.h`
- Source files: `.cpp`
- `#include` to reuse declarations

Modern C++ also has modules. Modules are designed to make code organization cleaner and compilation more reliable by exporting interfaces explicitly.

A simplified module shape looks like:

```cpp
export module payment;

export double calculate_fee(double amount, double fee_rate) {
    return amount * fee_rate;
}
```

Compiler support and setup can vary, so in this academy you first master functions in single files, then later move to headers/source files, and only then explore modules.

The big idea: serious systems need boundaries. Modules are one way C++ expresses boundaries.

## 14. Day 2 Mental Model

For every feature, ask:

- What are the important values?
- What are their types?
- Which values should be `const`?
- Which behavior belongs in a function?
- Should this function copy its input or read it by reference?
- What should the function return?

## 15. Domain Mini-Slice

Day 2 feature idea: stablecoin payment calculations.

Build functions for:

- Fee calculation.
- Settlement amount.
- Large payment detection.
- Stablecoin support check.
- Receipt printing.

This keeps the lesson grounded in your payment gateway path while teaching reusable C++ fundamentals.
