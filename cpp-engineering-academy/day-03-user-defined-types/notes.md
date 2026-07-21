# Day 3 Notes: User-Defined Types

These notes follow a major theme from *A Tour of C++*: C++ is not just about built-in types such as `int` and `double`; it lets you create types that represent the ideas in your problem domain.

For your academy vision, this is the day where raw variables start becoming systems:

- `Wallet`
- `PaymentRequest`
- `Message`
- `TreasuryAccount`
- `EscrowContract`
- `Entity`

## 1. Why User-Defined Types Matter

Loose variables are fine for tiny programs:

```cpp
std::string wallet = "wallet-001";
double amount = 100.0;
std::string stablecoin = "USDC";
```

But real systems need meaning and structure.

```cpp
struct PaymentRequest {
    std::string wallet;
    double amount;
    std::string stablecoin;
};
```

Now the data has a name: `PaymentRequest`.

That name is powerful. It lets the code speak in the language of the business domain.

## 2. `struct`

A `struct` groups related data.

```cpp
#include <string>

struct Wallet {
    std::string owner;
    std::string address;
    double balance;
};
```

Use it:

```cpp
Wallet wallet{"Amina", "wallet-001", 500.0};
```

Access members with dot syntax:

```cpp
std::cout << wallet.owner << std::endl;
std::cout << wallet.balance << std::endl;
```

## 3. Structs Can Have Functions

A `struct` can also contain member functions.

```cpp
struct PaymentRequest {
    std::string wallet;
    double amount;
    std::string stablecoin;

    void print() const {
        std::cout << amount << " " << stablecoin
                  << " from " << wallet << std::endl;
    }
};
```

`print()` is a member function. It belongs to `PaymentRequest`.

The `const` after `print()` means the function promises not to modify the object.

## 4. `class`

A `class` is commonly used when you want to protect data and control behavior.

```cpp
class Wallet {
public:
    Wallet(std::string address, double balance)
        : address{address}, balance{balance} {}

    double get_balance() const {
        return balance;
    }

private:
    std::string address;
    double balance;
};
```

Important parts:

- `public`: code outside the class can use these members.
- `private`: only the class itself can use these members.
- Constructor: initializes the object.
- Member function: behavior attached to the object.

## 5. Constructors

A constructor creates an object in a valid starting state.

```cpp
class PaymentRequest {
public:
    PaymentRequest(std::string wallet, double amount, std::string stablecoin)
        : wallet{wallet}, amount{amount}, stablecoin{stablecoin} {}

private:
    std::string wallet;
    double amount;
    std::string stablecoin;
};
```

The part after `:` is the member initializer list.

```cpp
: wallet{wallet}, amount{amount}, stablecoin{stablecoin}
```

This is the preferred way to initialize class members.

## 6. Member Functions

Member functions define what an object can do.

```cpp
class PaymentRequest {
public:
    PaymentRequest(double amount) : amount{amount} {}

    double fee(double rate) const {
        return amount * rate;
    }

private:
    double amount;
};
```

The function `fee()` uses the object's internal `amount`.

## 7. Encapsulation

Encapsulation means hiding internal details and exposing safe behavior.

Bad shape:

```cpp
struct Wallet {
    double balance;
};
```

Any code can do this:

```cpp
wallet.balance = -1000.0;
```

Better shape:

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

The object protects its own rules.

## 8. Invariants

An invariant is a rule that should always be true for an object.

Examples:

- Wallet balance should not be negative.
- Payment amount should be positive.
- Message body should not be empty.
- Escrow amount should be funded before release.
- Game entity id should be valid.

Day 3 introduces the idea. Day 4 will go deeper into resource management and class invariants.

## 9. `enum class`

Use `enum class` to represent a fixed set of named states.

```cpp
enum class PaymentStatus {
    pending,
    settled,
    failed
};
```

Use it:

```cpp
PaymentStatus status = PaymentStatus::pending;
```

`enum class` is safer than old-style enums because names are scoped and do not accidentally mix with integers.

## 10. Printing Enum Values

C++ does not automatically know how you want to print an enum. Write a function:

```cpp
std::string to_string(PaymentStatus status) {
    if (status == PaymentStatus::pending) {
        return "pending";
    }

    if (status == PaymentStatus::settled) {
        return "settled";
    }

    return "failed";
}
```

Later you will learn `switch`, which is often a clean fit for enums.

## 11. Choosing `struct` Or `class`

Practical rule:

- Use `struct` for simple data with public members.
- Use `class` when you need private data, rules, and controlled behavior.

Examples:

```cpp
struct MessagePreview {
    std::string sender;
    std::string body;
};
```

```cpp
class EscrowContract {
public:
    void fund(double amount);
    bool release();

private:
    double balance;
    bool funded;
};
```

## 12. Domain Modeling

User-defined types let you model the language of the product.

Stablecoin payment gateway:

```cpp
struct Stablecoin {
    std::string symbol;
    std::string network;
};

class PaymentRequest {
    // wallet, amount, stablecoin, status
};
```

Messaging app:

```cpp
struct User {
    std::string id;
    std::string display_name;
};

class Message {
    // sender, recipient, body, delivery state
};
```

AI treasury:

```cpp
struct Asset {
    std::string symbol;
    double balance;
};
```

Escrow:

```cpp
enum class EscrowStatus {
    created,
    funded,
    released,
    disputed
};
```

Game engine:

```cpp
struct Transform {
    double x;
    double y;
};
```

## 13. Day 3 Mental Model

Ask these questions:

- What concept deserves a name?
- What data belongs together?
- What behavior belongs with that data?
- Which data should be private?
- What states should be represented with `enum class`?
- What object rules should never be broken?

## 14. Domain Mini-Slice

Day 3 feature idea: model a stablecoin payment request.

Build:

- `Stablecoin`
- `PaymentStatus`
- `PaymentRequest`

The program should create one payment request and print a receipt-like summary.
