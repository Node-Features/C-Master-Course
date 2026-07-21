# Day 4 Notes: Classes And Resource Management

These notes follow a central C++ idea emphasized in *A Tour of C++*: classes are not just bags of data. A good class creates, protects, and eventually releases the resources and rules that belong to an object.

Day 3 introduced user-defined types. Day 4 asks: how do we make those types reliable?

## 1. Classes Represent Responsibilities

A class should model a concept and protect its rules.

In your systems:

- A payment request must have a positive amount.
- A wallet should not withdraw more than its balance.
- A message should not be delivered without a recipient.
- An escrow contract should not release before funding.
- A game entity should not exist with an invalid id.

Classes help you move these rules into the objects themselves.

## 2. Constructors Establish Valid Objects

A constructor runs when an object is created.

```cpp
class PaymentAmount {
public:
    PaymentAmount(double value) : value{value} {
        if (value <= 0) {
            throw std::invalid_argument("payment amount must be positive");
        }
    }

    double get() const {
        return value;
    }

private:
    double value;
};
```

The constructor prevents invalid objects from existing.

## 3. Invariants

An invariant is a rule that should always remain true for an object.

Examples:

- `PaymentAmount` is always greater than zero.
- `Wallet` balance is never negative.
- `EscrowContract` cannot be released unless funded.
- `Ledger` count cannot exceed its capacity.
- `Entity` id is never empty.

The class should defend its own invariants.

## 4. Private Data, Public Behavior

Private data keeps outside code from breaking the object.

```cpp
class Wallet {
public:
    Wallet(double balance) : balance{balance} {}

    bool withdraw(double amount) {
        if (amount > balance) {
            return false;
        }

        balance -= amount;
        return true;
    }

    double get_balance() const {
        return balance;
    }

private:
    double balance;
};
```

Outside code cannot directly set `balance` to a bad value.

## 5. Destructors

A destructor runs when an object is destroyed.

```cpp
class SessionLogger {
public:
    SessionLogger() {
        std::cout << "session started" << std::endl;
    }

    ~SessionLogger() {
        std::cout << "session ended" << std::endl;
    }
};
```

Destructors are important because C++ lets objects own resources:

- Heap memory.
- File handles.
- Network sockets.
- Locks.
- Database sessions.
- Payment session state.

## 6. RAII

RAII means resource acquisition is initialization.

The idea:

- Acquire a resource in the constructor.
- Release it in the destructor.
- Let object lifetime control resource lifetime.

This is one of the most important C++ patterns.

Simple shape:

```cpp
class Resource {
public:
    Resource() {
        std::cout << "acquire" << std::endl;
    }

    ~Resource() {
        std::cout << "release" << std::endl;
    }
};
```

When the object leaves scope, cleanup happens automatically.

## 7. Raw Dynamic Memory

You can allocate memory manually:

```cpp
int* value = new int{42};
delete value;
```

But manual `new` and `delete` are easy to get wrong:

- Forgetting `delete` causes leaks.
- Deleting twice is dangerous.
- Returning early can skip cleanup.

Day 4 shows why resource management matters. Day 5 replaces most manual ownership with smart pointers.

## 8. A Tiny Owning Class

This class owns a dynamic array.

```cpp
class IntBuffer {
public:
    IntBuffer(int size) : size{size}, data{new int[size]} {}

    ~IntBuffer() {
        delete[] data;
    }

private:
    int size;
    int* data;
};
```

This demonstrates ownership, but it is not the final modern style. Later, prefer standard library containers such as `std::vector` or smart pointers.

## 9. Copy Construction

A copy constructor creates one object from another object of the same type.

```cpp
class Payment {
public:
    Payment(double amount) : amount{amount} {}

    Payment(const Payment& other) : amount{other.amount} {
        std::cout << "payment copied" << std::endl;
    }

private:
    double amount;
};
```

Copying simple values is easy. Copying owned resources is harder.

If a class owns raw memory, copying needs careful design. This leads toward the rule of three, rule of five, and rule of zero.

## 10. Rule Of Three Preview

If a class manually owns a resource, it may need:

- Destructor.
- Copy constructor.
- Copy assignment operator.

This is called the rule of three.

You do not need to master all of it today, but you should understand the danger: resource-owning classes need clear copy behavior.

## 11. Operator Overloading

Operators can make domain code clearer when used carefully.

```cpp
class Money {
public:
    Money(double amount) : amount{amount} {}

    Money operator+(const Money& other) const {
        return Money{amount + other.amount};
    }

    double get() const {
        return amount;
    }

private:
    double amount;
};
```

Use operator overloading only when the meaning is obvious.

Good:

- `Money + Money`
- `Vector2 + Vector2`

Risky:

- Using `+` to mean “send payment”
- Using `*` to mean “approve escrow”

## 12. Error Handling Preview

Constructors can reject invalid input.

```cpp
if (amount <= 0) {
    throw std::invalid_argument("amount must be positive");
}
```

Day 10 will focus on error handling in detail. For now, understand that constructors are a strong place to enforce rules.

## 13. Day 4 Mental Model

Ask:

- What resource does this class own?
- What rule must always be true?
- Does the constructor establish that rule?
- Does every public function preserve that rule?
- Does the destructor clean up anything?
- What happens if this object is copied?

## 14. Domain Mini-Slice

Day 4 feature idea: payment ledger with controlled capacity.

Build a class that owns an array of payment amounts:

- Constructor allocates storage.
- `add_payment()` inserts a payment only if valid and capacity allows.
- `total()` calculates the total.
- Destructor releases storage.

This is intentionally low-level so Day 5 smart pointers feel like a real upgrade.
