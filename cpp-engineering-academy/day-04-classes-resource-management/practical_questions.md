# Day 4 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Constructor And Invariant Practice

1. Create `positive_amount.cpp`.
   Build a `PositiveAmount` class that rejects zero or negative values.

2. Create `wallet_rules.cpp`.
   Build a `Wallet` class that prevents withdrawing more than the balance.

3. Create `message_rules.cpp`.
   Build a `Message` class that rejects an empty body.

4. Create `escrow_rules.cpp`.
   Build an `EscrowContract` class that cannot release funds unless funded.

5. Create `entity_rules.cpp`.
   Build an `Entity` class that rejects an empty id.

## Destructor Practice

1. Create `session_logger.cpp`.
   Print a message from the constructor and destructor.

2. Create `payment_session_lifetime.cpp`.
   Create a payment session inside a nested scope and observe when the destructor runs.

3. Create `file_like_resource.cpp`.
   Simulate opening and closing a resource with constructor/destructor messages.

## Raw Resource Practice

1. Create `int_buffer.cpp`.
   Build a class that owns a dynamic array of integers.

2. Add a destructor that calls `delete[]`.

3. Add `set(index, value)` and `get(index)` member functions.

4. Add bounds checking.

5. Write a note explaining why this class is dangerous compared to `std::vector`.

## Copy Practice

1. Create `copy_payment.cpp`.
   Build a `Payment` class and print when it is copied.

2. Pass a `Payment` by value to a function and observe copying.

3. Pass a `Payment` by `const Payment&` and observe the difference.

## Operator Practice

1. Create `money_add.cpp`.
   Build a `Money` class with `operator+`.

2. Create `vector2_add.cpp`.
   Build a `Vector2` class with `operator+`.

3. Write a comment explaining why each operator meaning is natural.

## Stablecoin Payment Gateway Slice

Create `payment_ledger.cpp`.

Requirements:

- Define a `PaymentLedger` class.
- Constructor accepts capacity.
- Constructor allocates a dynamic array of `double`.
- Destructor releases the array.
- `add_payment(double amount)` rejects non-positive amounts.
- `add_payment` rejects inserts beyond capacity.
- `total() const` returns total payment volume.
- `count() const` returns number of stored payments.
- `print() const` prints all payments.

Expected output shape:

```text
Payment added: 100
Payment added: 250
Rejected payment: -5
Total volume: 350
Payment count: 2
Ledger destroyed
```

## Messaging App Slice

Create `message_store.cpp`.

Build a class that owns a small dynamic array of messages represented as `std::string`.

## Treasury System Slice

Create `position_buffer.cpp`.

Build a class that stores a fixed number of treasury position balances.

## Escrow Service Slice

Create `escrow_event_log.cpp`.

Build a class that stores escrow event amounts or status codes in a dynamic array.

## Game Engine Slice

Create `entity_buffer.cpp`.

Build a class that stores a fixed number of entity x positions in a dynamic array.

## Challenge

Create `resource_comparison.md`.

Explain the difference between:

- Stack object.
- Heap object.
- Constructor.
- Destructor.
- Raw pointer ownership.
- RAII.
