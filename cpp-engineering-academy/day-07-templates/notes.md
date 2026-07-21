# Day 7 Notes: Templates

These notes follow a major theme from *A Tour of C++*: C++ supports generic programming, which means writing algorithms and types that work across many concrete types without giving up compile-time type checking.

Day 6 focused on object behavior when copied and moved. Day 7 focuses on reusable patterns.

## 1. Why Templates Exist

Suppose you need the larger of two values.

```cpp
int max_int(int a, int b) {
    return a > b ? a : b;
}

double max_double(double a, double b) {
    return a > b ? a : b;
}
```

The logic is the same. Only the type changes.

A function template removes that duplication.

```cpp
template <typename T>
T max_value(T a, T b) {
    return a > b ? a : b;
}
```

Now `max_value` can work with `int`, `double`, `std::string`, or any type that supports `>`.

## 2. Function Templates

A function template is a pattern for generating functions.

```cpp
template <typename T>
T add(T a, T b) {
    return a + b;
}
```

Use it:

```cpp
std::cout << add(2, 3) << std::endl;
std::cout << add(2.5, 3.5) << std::endl;
```

The compiler creates the needed versions based on the types used.

## 3. Template Parameters

`T` is a type parameter.

```cpp
template <typename T>
```

You can name it anything, but `T` is common for one generic type.

For clearer domain code, names can be more descriptive:

```cpp
template <typename Event>
class EventQueue {
    // ...
};
```

## 4. Class Templates

A class template creates a family of types.

```cpp
template <typename T>
class Box {
public:
    Box(T value) : value{value} {}

    T get() const {
        return value;
    }

private:
    T value;
};
```

Use it:

```cpp
Box<int> count{5};
Box<std::string> symbol{"USDC"};
```

`Box<int>` and `Box<std::string>` are different concrete types generated from one template.

## 5. Template Instantiation

Instantiation is when the compiler creates a real function or class from a template.

```cpp
Box<int> count{5};
```

This asks the compiler to instantiate `Box<T>` as `Box<int>`.

Templates are checked at compile time. If the type does not support the operations used inside the template, compilation fails.

## 6. Generic Containers

You can create a reusable container.

```cpp
template <typename T>
class Stack {
public:
    void push(T value) {
        items.push_back(std::move(value));
    }

    T pop() {
        T value = std::move(items.back());
        items.pop_back();
        return value;
    }

    bool empty() const {
        return items.empty();
    }

private:
    std::vector<T> items;
};
```

This can store:

- `PaymentRequest`
- `Message`
- `EscrowEvent`
- `Entity`
- `TreasuryCommand`

## 7. Generic Result Type

Many real systems need operations that either succeed with a value or fail with an error.

```cpp
template <typename T>
class Result {
public:
    static Result success(T value) {
        return Result{true, std::move(value), ""};
    }

    static Result failure(std::string error) {
        return Result{false, T{}, std::move(error)};
    }

    bool ok() const {
        return is_ok;
    }

private:
    Result(bool is_ok, T value, std::string error)
        : is_ok{is_ok}, value{std::move(value)}, error{std::move(error)} {}

    bool is_ok;
    T value;
    std::string error;
};
```

This kind of type can support:

- Payment authorization.
- Message delivery.
- Treasury risk checks.
- Escrow release decisions.
- Asset loading in a game engine.

## 8. Type Safety

Templates are not "anything goes." They are type checked.

If a template uses `a + b`, the type must support `+`.

```cpp
template <typename T>
T combine(T a, T b) {
    return a + b;
}
```

This works for numbers and strings, but not for a type that has no `operator+`.

## 9. Multiple Template Parameters

Templates can accept more than one type.

```cpp
template <typename Key, typename Value>
class Pair {
public:
    Pair(Key key, Value value) : key{key}, value{value} {}

private:
    Key key;
    Value value;
};
```

This becomes useful for mappings, repositories, and typed identifiers.

## 10. Non-Type Template Parameters

Templates can also accept compile-time values.

```cpp
template <typename T, int Size>
class FixedBuffer {
public:
    int size() const {
        return Size;
    }

private:
    T data[Size];
};
```

Use it:

```cpp
FixedBuffer<int, 10> buffer;
```

The size is part of the type.

## 11. Concepts Preview

Concepts describe requirements for template parameters.

```cpp
#include <concepts>

template <typename T>
concept Number = std::integral<T> || std::floating_point<T>;

template <Number T>
T add(T a, T b) {
    return a + b;
}
```

Concepts help produce clearer error messages and cleaner generic interfaces.

This academy only introduces them today. You will deepen this later.

## 12. `auto` And Templates

Templates and `auto` both involve type deduction.

```cpp
template <typename T>
void print(T value) {
    std::cout << value << std::endl;
}
```

The compiler deduces `T` from the argument.

```cpp
print(42);      // T is int
print("USDC");  // T is const char*
```

## 13. Generic Code With Domain Boundaries

Good generic code should still support domain clarity.

Useful generic building blocks:

- `Result<T>`
- `Repository<T>`
- `EventQueue<T>`
- `Id<Tag>`
- `Stack<T>`
- `FixedBuffer<T, Size>`

Domain-specific code should still use names like:

- `PaymentRequest`
- `Message`
- `EscrowContract`
- `TreasuryPosition`
- `Entity`

Templates give reusable infrastructure; domain types give business meaning.

## 14. Day 7 Mental Model

Ask:

- Is this logic repeated for many types?
- What type varies?
- What operations must the type support?
- Should this be a function template or class template?
- Would a concept make requirements clearer?
- Am I making the domain clearer or hiding it?

## 15. Domain Mini-Slice

Day 7 feature idea: generic payment authorization result.

Build:

- `Result<T>`
- `PaymentReceipt`
- `authorize_payment(...)`

The same `Result<T>` pattern can later power messaging delivery, treasury risk checks, escrow release, and game asset loading.
