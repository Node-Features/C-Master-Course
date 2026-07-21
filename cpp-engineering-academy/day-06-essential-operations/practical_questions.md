# Day 6 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Copy Practice

1. Create `copy_payment.cpp`.
   Build a `Payment` class that prints when copied.

2. Create `copy_assignment.cpp`.
   Build two `Payment` objects and assign one to the other.

3. Create `copy_ledger_entry.cpp`.
   Copy a simple ledger entry and show both objects are independent.

## Move Practice

1. Create `move_string.cpp`.
   Move one `std::string` into another using `std::move`.

2. Create `move_payment_payload.cpp`.
   Build a class with a large `std::string` payload and move it into a queue.

3. Create `move_unique_ptr.cpp`.
   Move a `std::unique_ptr` from one owner to another.

## Rule Of Three Practice

1. Create `raw_buffer_rule_three.cpp`.
   Build a raw dynamic array class.

2. Add destructor.

3. Add copy constructor.

4. Add copy assignment operator.

5. Explain why this is easier to get wrong than using `std::vector`.

## Rule Of Zero Practice

1. Create `vector_buffer_rule_zero.cpp`.
   Build a buffer class using `std::vector<int>`.

2. Do not write destructor, copy constructor, or assignment operators.

3. Copy the object and verify both work.

## Function Boundary Practice

1. Create `pass_by_value.cpp`.
   Pass a small `Payment` object by value.

2. Create `pass_by_const_reference.cpp`.
   Pass a `Message` object by `const&`.

3. Create `take_ownership.cpp`.
   Pass a `std::unique_ptr<PaymentSession>` into a function.

## Stablecoin Payment Gateway Slice

Create `payment_processing_queue.cpp`.

Requirements:

- Define a `PaymentRequest` class.
- Store wallet, amount, stablecoin, and memo.
- Print when a request is copied.
- Print when a request is moved.
- Define a `PaymentQueue` class.
- Store requests in `std::vector<PaymentRequest>`.
- Add `enqueue(PaymentRequest request)` and move into the vector.
- Add `process_all() const`.
- In `main`, create requests and enqueue them.

Expected output shape:

```text
PaymentRequest created
PaymentRequest moved
Queued payment
Processing 120 USDC from wallet-006
```

## Messaging App Slice

Create `message_delivery_queue.cpp`.

Requirements:

- Move full messages into an outgoing queue.
- Copy only message previews.

## Treasury System Slice

Create `rebalance_command_queue.cpp`.

Requirements:

- Move rebalance commands into an execution queue.
- Copy position snapshots for reporting.

## Escrow Service Slice

Create `escrow_event_queue.cpp`.

Requirements:

- Move escrow events into a workflow queue.
- Copy contract summaries.

## Game Engine Slice

Create `asset_manager_move.cpp`.

Requirements:

- Move asset objects into an asset manager.
- Copy lightweight transform data.

## Challenge

Create `copy_move_decisions.md`.

For each project lane, list:

- Three values that are safe to copy.
- Three objects that should move.
- One object that should not be copied.
