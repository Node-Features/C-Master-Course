# Day 6 Notes: Essential Operations

These notes follow a key theme from *A Tour of C++*: C++ objects have predictable behavior when they are created, copied, moved, assigned, and destroyed. Good class design makes those operations clear and safe.

Day 5 focused on ownership. Day 6 focuses on what happens when owned values travel through a program.

## 1. The Essential Operations

For a class, C++ may create or use these operations:

- Default constructor.
- Constructor from arguments.
- Destructor.
- Copy constructor.
- Copy assignment operator.
- Move constructor.
- Move assignment operator.

You do not always write these yourself. Often, the compiler-generated versions are exactly what you want.

## 2. Copying

Copying creates a new object with the same value as another object.

```cpp
class Payment {
public:
    Payment(double amount) : amount{amount} {}

    double get_amount() const {
        return amount;
    }

private:
    double amount;
};

int main() {
    Payment original{100.0};
    Payment copy{original};
}
```

After copying, both objects exist independently.

## 3. Copy Constructor

A copy constructor creates a new object from an existing object.

```cpp
Payment(const Payment& other)
    : amount{other.amount} {}
```

The parameter is usually `const T&` so the source object is not modified and not copied again.

## 4. Copy Assignment

Copy assignment replaces the value of an existing object.

```cpp
Payment a{100.0};
Payment b{200.0};

b = a;
```

Now `b` has the same value as `a`.

Copy construction creates a new object. Copy assignment updates an existing object.

## 5. Moving

Moving transfers resources from one object to another.

This matters when an object owns something expensive:

- Dynamic memory.
- A file handle.
- A network session.
- A payment request payload.
- A game asset buffer.

Instead of duplicating the resource, the destination takes it.

## 6. `std::move`

`std::move` does not move by itself. It allows an object to be treated as movable.

```cpp
#include <utility>

std::string source = "wallet-006";
std::string destination = std::move(source);
```

After moving, `destination` owns the string contents. `source` is still valid, but its value should not be relied on except to assign a new value or destroy it.

## 7. Move Constructor

A move constructor creates a new object by taking resources from a temporary or movable object.

```cpp
class RequestBuffer {
public:
    RequestBuffer(int size)
        : size{size}, data{new int[size]} {}

    RequestBuffer(RequestBuffer&& other) noexcept
        : size{other.size}, data{other.data} {
        other.size = 0;
        other.data = nullptr;
    }

    ~RequestBuffer() {
        delete[] data;
    }

private:
    int size;
    int* data;
};
```

The moved-from object is left in a safe destructible state.

## 8. Move Assignment

Move assignment transfers resources into an object that already exists.

Core idea:

- Release current resource.
- Take resource from the other object.
- Leave the other object safe.
- Return `*this`.

This is more advanced, but the mental model matters now.

## 9. Rule Of Three

If a class manually owns a resource, and you write one of these:

- Destructor.
- Copy constructor.
- Copy assignment operator.

You probably need all three.

This is the rule of three.

It exists because copying raw ownership is dangerous.

## 10. Rule Of Five

Modern C++ adds move operations.

If a class manually owns a resource, you may need:

- Destructor.
- Copy constructor.
- Copy assignment operator.
- Move constructor.
- Move assignment operator.

This is the rule of five.

## 11. Rule Of Zero

Prefer designing classes so you do not manually write any of those operations.

Use standard library types:

- `std::string`
- `std::vector`
- `std::unique_ptr`
- `std::shared_ptr`

Example:

```cpp
class PaymentRequest {
public:
    PaymentRequest(std::string wallet, double amount)
        : wallet{std::move(wallet)}, amount{amount} {}

private:
    std::string wallet;
    double amount;
};
```

No raw `new`, no manual destructor, no custom copy/move needed.

The standard library members know how to clean themselves up.

## 12. Value Semantics

Value semantics means an object behaves like a value.

```cpp
Payment a{100.0};
Payment b = a;
```

Both are independent payment values.

This is useful for:

- Simple domain objects.
- Ledger entries.
- Message metadata.
- Treasury position snapshots.

## 13. Move-Only Types

Some objects should not be copied.

Examples:

- `std::unique_ptr`
- Payment session ownership.
- File handles.
- Network sockets.
- Game asset buffers.

Move-only types can transfer ownership but cannot duplicate it.

## 14. Passing Objects To Functions

Use these rough rules:

- Small simple values: pass by value.
- Read-only large objects: pass by `const&`.
- Function takes ownership: pass by value and move, or pass `std::unique_ptr`.
- Function modifies object: pass by non-const reference.

Examples:

```cpp
void print_request(const PaymentRequest& request);
void process_request(PaymentRequest request);
void update_balance(Wallet& wallet);
```

## 15. Domain Examples

Stablecoin payment gateway:

- Copy completed ledger entries.
- Move pending payment requests into a processing queue.
- Move active sessions between workflow stages.

Messaging app:

- Copy message previews.
- Move full message payloads into delivery queues.

AI treasury system:

- Copy position snapshots.
- Move rebalance commands into execution.

Escrow service:

- Copy contract summaries.
- Move workflow events.

Mini game engine:

- Copy simple transforms.
- Move asset buffers and entities into managers.

## 16. Day 6 Mental Model

Ask:

- Is this object cheap to copy?
- Does this object own a resource?
- Should copying be allowed?
- Should ownership move instead?
- Can I use standard library types and follow the rule of zero?
- What state is left behind after a move?

## 17. Domain Mini-Slice

Day 6 feature idea: move payment requests into a processing queue.

Build:

- `PaymentRequest`
- `PaymentQueue`
- `enqueue(PaymentRequest request)`

The queue stores requests by moving them into a `std::vector`.
