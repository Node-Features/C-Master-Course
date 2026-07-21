# Day 10 Notes: Error Handling

These notes follow a practical theme from *A Tour of C++*: robust C++ programs must make failure visible. Serious systems do not only handle the happy path; they define what happens when input is invalid, resources are unavailable, and operations cannot complete.

Day 10 turns your first ten days into a small but real engineering foundation: type-safe code that can also fail safely.

## 1. Why Error Handling Matters

Every serious system fails sometimes.

Examples:

- A payment amount is negative.
- A stablecoin is unsupported.
- A wallet has insufficient funds.
- A message body is empty.
- A treasury risk limit is exceeded.
- An escrow release is attempted before funding.
- A game asset cannot be loaded.

Error handling defines how the program responds.

## 2. Bugs Vs Expected Errors

A bug is a programming mistake.

Example:

```cpp
payments.at(1000);
```

An expected error is a known failure case.

Example:

```cpp
authorize_payment("wallet-001", -50.0, "USDC");
```

Good systems handle expected errors clearly and make bugs easier to find.

## 3. Exceptions

An exception reports that a function cannot complete normally.

```cpp
#include <stdexcept>

double require_positive(double amount) {
    if (amount <= 0) {
        throw std::invalid_argument("amount must be positive");
    }

    return amount;
}
```

`throw` exits the current flow and looks for a matching `catch`.

## 4. `try` And `catch`

Use `try` around code that may throw.

```cpp
try {
    double amount = require_positive(-10.0);
    std::cout << amount << std::endl;
} catch (const std::invalid_argument& error) {
    std::cout << "Invalid input: " << error.what() << std::endl;
}
```

Catch exceptions by `const&` to avoid copying.

## 5. Standard Exception Types

Common standard exceptions:

- `std::invalid_argument`: argument value is invalid.
- `std::runtime_error`: operation failed at runtime.
- `std::out_of_range`: index or key is outside valid range.
- `std::logic_error`: program logic error.

Use a specific exception when possible.

## 6. Where To Throw

Throw at the point where the problem is detected.

```cpp
class PaymentAmount {
public:
    PaymentAmount(double value) : value{value} {
        if (value <= 0) {
            throw std::invalid_argument("payment amount must be positive");
        }
    }

private:
    double value;
};
```

Constructors are a strong place to enforce invariants.

## 7. Where To Catch

Catch where you can make a useful decision.

Low-level function:

```cpp
PaymentReceipt authorize_payment(...);
```

Top-level program flow:

```cpp
try {
    auto receipt = authorize_payment(...);
} catch (const std::exception& error) {
    std::cout << "Payment failed: " << error.what() << std::endl;
}
```

Do not catch an error only to ignore it.

## 8. `std::exception`

Most standard exceptions inherit from `std::exception`.

```cpp
catch (const std::exception& error) {
    std::cout << error.what() << std::endl;
}
```

This can catch many exception types in one place.

## 9. Error Codes

Some systems prefer returning status values instead of throwing.

```cpp
enum class PaymentError {
    none,
    invalid_amount,
    unsupported_stablecoin,
    insufficient_funds
};
```

Error codes can be useful when:

- Failure is common and expected.
- You need strict control flow.
- You are working near system boundaries.
- Exceptions are disabled or undesirable.

## 10. Result-Style Errors

From Day 7, a generic `Result<T>` can represent success or failure.

```cpp
Result<PaymentReceipt> authorize_payment(...);
```

This makes success/failure visible in the return type.

Exceptions and result types are both useful. The engineering decision depends on the boundary and failure model.

## 11. `noexcept`

`noexcept` promises that a function will not throw.

```cpp
int count() const noexcept {
    return payment_count;
}
```

Use it only when the function truly cannot throw.

Good candidates:

- Simple getters.
- Destructors.
- Move operations that only transfer pointers or standard objects safely.

Do not mark a function `noexcept` just to look advanced. If a `noexcept` function throws, the program terminates.

## 12. Error Messages

Good error messages are specific.

Weak:

```text
error
```

Better:

```text
payment amount must be positive
unsupported stablecoin: BTC
insufficient wallet balance
```

In real systems, errors help developers, operators, and users understand what happened.

## 13. Error Boundaries

An error boundary is a place where errors are caught and converted into a response.

Examples:

- CLI program prints an error.
- API handler returns an HTTP status.
- Payment gateway returns a declined payment response.
- Game engine logs an asset loading failure.

Day 10 uses console output as the boundary.

## 14. Domain Examples

Stablecoin payment gateway:

- Invalid amount.
- Unsupported stablecoin.
- Insufficient balance.
- Duplicate payment id.

Messaging app:

- Empty message.
- Unknown recipient.
- Delivery failure.

AI treasury system:

- Risk limit exceeded.
- Unsupported asset.
- Missing market data.

Escrow service:

- Contract not funded.
- Duplicate release.
- Dispute active.

Mini game engine:

- Missing asset.
- Invalid entity id.
- Scene load failure.

## 15. Day 10 Mental Model

Ask:

- Can this operation fail?
- Is failure exceptional or expected?
- Should I throw, return an error code, or return a `Result<T>`?
- Where should the error be caught?
- What message would help me debug this later?
- Does this function truly deserve `noexcept`?

## 16. Domain Mini-Slice

Day 10 feature idea: payment authorization with clear failures.

Build:

- `PaymentReceipt`
- `Wallet`
- `authorize_payment`
- exceptions for invalid amount, unsupported stablecoin, and insufficient funds
- a `try`/`catch` boundary in `main`
