# Day 7 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Function Template Practice

1. Create `max_value.cpp`.
   Write a template function that returns the larger of two values.

2. Create `min_value.cpp`.
   Write a template function that returns the smaller of two values.

3. Create `print_value.cpp`.
   Write a template function that prints any printable value.

4. Create `add_values.cpp`.
   Write a template function that adds two values of the same type.

5. Test the functions with `int`, `double`, and `std::string` where appropriate.

## Class Template Practice

1. Create `box.cpp`.
   Build `Box<T>` that stores one value.

2. Create `pair_record.cpp`.
   Build `PairRecord<Key, Value>` that stores a key and value.

3. Create `generic_stack.cpp`.
   Build `Stack<T>` using `std::vector<T>`.

4. Create `event_queue.cpp`.
   Build `EventQueue<T>` with `push`, `empty`, and `pop`.

5. Create `fixed_buffer.cpp`.
   Build `FixedBuffer<T, Size>` using a non-type template parameter.

## Result Practice

1. Create `result_int.cpp`.
   Build `Result<int>` for a calculation that can fail.

2. Create `result_string.cpp`.
   Build `Result<std::string>` for a message formatting operation.

3. Create `result_payment.cpp`.
   Build `Result<PaymentReceipt>` for payment authorization.

4. Add `ok()`, `value()`, and `error()` member functions.

5. Print both a successful result and a failed result.

## Concepts Practice

1. Create `number_add.cpp`.
   Use a concept to restrict an `add` function to integral or floating-point values.

2. Try calling it with `std::string` and read the compiler error.

3. Remove the invalid call.

## Stablecoin Payment Gateway Slice

Create `payment_result.cpp`.

Requirements:

- Define a generic `Result<T>` class.
- Define a `PaymentReceipt` struct.
- Write `authorize_payment(wallet, amount, stablecoin)`.
- Return failure if amount is less than or equal to zero.
- Return failure if stablecoin is not `USDC` or `USDT`.
- Return success with a receipt otherwise.
- Print success and failure examples.

Expected output shape:

```text
Payment authorized
Wallet: wallet-007
Amount: 150 USDC
Payment failed: amount must be positive
```

## Messaging App Slice

Create `message_delivery_result.cpp`.

Requirements:

- Reuse `Result<T>`.
- Define `DeliveryReceipt`.
- Return failure for empty message body.

## Treasury System Slice

Create `risk_check_result.cpp`.

Requirements:

- Reuse `Result<T>`.
- Define `RiskDecision`.
- Return failure when risk score exceeds the limit.

## Escrow Service Slice

Create `escrow_release_result.cpp`.

Requirements:

- Reuse `Result<T>`.
- Define `ReleaseReceipt`.
- Return failure when escrow is not funded.

## Game Engine Slice

Create `asset_load_result.cpp`.

Requirements:

- Reuse `Result<T>`.
- Define `AssetHandle`.
- Return failure when asset path is empty.

## Challenge

Create `generic_infrastructure.md`.

For each project lane, explain how you would use:

- `Result<T>`
- `EventQueue<T>`
- `Repository<T>`
- `Id<Tag>`
