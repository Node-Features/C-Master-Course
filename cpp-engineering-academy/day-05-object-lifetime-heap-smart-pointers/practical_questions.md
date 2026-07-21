# Day 5 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Lifetime Practice

1. Create `scope_lifetime.cpp`.
   Build a `Tracker` class that prints from its constructor and destructor. Create it inside a nested scope.

2. Create `payment_session_lifetime.cpp`.
   Build a `PaymentSession` class that prints when started and ended.

3. Create `multiple_lifetimes.cpp`.
   Create three objects in different scopes and predict destruction order before running.

## Pointer Practice

1. Create `address_and_deref.cpp`.
   Create an integer, store its address in a pointer, and print both the address and value.

2. Create `nullable_pointer.cpp`.
   Create a pointer initialized to `nullptr`. Check it before dereferencing.

3. Create `non_owning_pointer.cpp`.
   Write a function that accepts a pointer to an existing payment amount and prints it only if not null.

## Manual Heap Practice

1. Create `manual_payment.cpp`.
   Allocate a `PaymentSession` with `new`, call a member function, then `delete` it.

2. Create `manual_array.cpp`.
   Allocate an array with `new[]`, fill it, print it, then `delete[]` it.

3. Write a comment explaining why these examples are for learning, not the preferred production style.

## `unique_ptr` Practice

1. Create `unique_payment_session.cpp`.
   Create a `PaymentSession` using `std::make_unique`.

2. Create `processor_owns_session.cpp`.
   Build a `PaymentProcessor` class with a private `std::unique_ptr<PaymentSession>`.

3. Create `move_unique_ptr.cpp`.
   Move a `unique_ptr` from one variable to another with `std::move`.

4. Try copying a `unique_ptr`. Read the compiler error, then remove the invalid copy.

## `shared_ptr` Practice

1. Create `shared_escrow_contract.cpp`.
   Create one escrow contract shared by buyer view and seller view.

2. Print `use_count()` after each owner is created.

3. Let one owner go out of scope and observe the count.

## `weak_ptr` Practice

1. Create `weak_escrow_observer.cpp`.
   Create a `weak_ptr` that observes a shared escrow contract.

2. Use `lock()` to safely access the object.

3. Let the shared owner go out of scope and print `expired()`.

## Stablecoin Payment Gateway Slice

Create `payment_session_unique_ptr.cpp`.

Requirements:

- Define a `PaymentSession` class.
- Constructor accepts wallet, amount, and stablecoin.
- Destructor prints when the session is cleaned up.
- Add `process() const`.
- Define a `PaymentProcessor` class.
- Store active session as `std::unique_ptr<PaymentSession>`.
- Add `start_session`.
- Add `process_active_session`.
- In `main`, start and process one USDC payment.

Expected output shape:

```text
Payment session created
Processing 75 USDC from wallet-005
Status: settled
Payment session destroyed
```

## Messaging App Slice

Create `message_attachment.cpp`.

Requirements:

- A `Message` owns one `Attachment` with `std::unique_ptr`.
- Print message preview and attachment name.

## Treasury System Slice

Create `strategy_ownership.cpp`.

Requirements:

- A `TreasuryAccount` owns one strategy object with `std::unique_ptr`.
- Strategy prints a rebalance recommendation.

## Escrow Service Slice

Create `shared_escrow_views.cpp`.

Requirements:

- Buyer and seller views share one `EscrowContract` using `std::shared_ptr`.
- Notification observer uses `std::weak_ptr`.

## Game Engine Slice

Create `scene_owns_entities.cpp`.

Requirements:

- A `Scene` owns at least two `Entity` objects using `std::unique_ptr`.
- Update or print all entities.

## Challenge

Create `ownership_decisions.md`.

For each project lane, write what should be:

- Owned by value.
- Owned by `unique_ptr`.
- Shared by `shared_ptr`.
- Observed by `weak_ptr`.
- Passed by reference.
