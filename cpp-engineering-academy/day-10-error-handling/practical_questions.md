# Day 10 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Exception Practice

1. Create `positive_amount_exception.cpp`.
   Throw `std::invalid_argument` if amount is less than or equal to zero.

2. Create `unsupported_stablecoin_exception.cpp`.
   Throw `std::invalid_argument` for a stablecoin other than `USDC` or `USDT`.

3. Create `insufficient_balance_exception.cpp`.
   Throw `std::runtime_error` when withdrawal exceeds balance.

4. Create `safe_vector_access.cpp`.
   Use `.at()` and catch `std::out_of_range`.

## Try/Catch Practice

1. Create `catch_invalid_argument.cpp`.
   Catch `std::invalid_argument`.

2. Create `catch_runtime_error.cpp`.
   Catch `std::runtime_error`.

3. Create `catch_std_exception.cpp`.
   Catch `std::exception` as a general boundary.

4. Write one example with two `catch` blocks.

## Error Code Practice

1. Create `payment_error_code.cpp`.
   Define `enum class PaymentError`.

2. Return an error code from a validation function.

3. Convert the error code to a readable string.

## Result Practice

1. Create `payment_result_error.cpp`.
   Reuse a small `Result<T>` type.

2. Return success with a receipt.

3. Return failure with an error message.

## `noexcept` Practice

1. Create `noexcept_getter.cpp`.
   Mark a simple getter as `noexcept`.

2. Create `noexcept_count.cpp`.
   Mark a container count function as `noexcept`.

3. Write a comment explaining why the function cannot throw.

## Stablecoin Payment Gateway Slice

Create `payment_error_handling.cpp`.

Requirements:

- Define a `Wallet` class.
- Define a `PaymentReceipt` struct.
- Write `validate_stablecoin`.
- Write `authorize_payment`.
- Throw `std::invalid_argument` for invalid amount.
- Throw `std::invalid_argument` for unsupported stablecoin.
- Throw `std::runtime_error` for insufficient funds.
- Catch errors in `main`.
- Demonstrate one successful payment and three failed payments.

Expected output shape:

```text
Payment authorized: 100 USDC from wallet-010
Payment failed: amount must be positive
Payment failed: unsupported stablecoin: BTC
Payment failed: insufficient wallet balance
```

## Messaging App Slice

Create `message_error_handling.cpp`.

Requirements:

- Throw for empty message body.
- Throw for unknown recipient.
- Catch and print delivery failure.

## Treasury System Slice

Create `treasury_error_handling.cpp`.

Requirements:

- Throw for unsupported asset.
- Throw for risk limit exceeded.
- Catch and print risk decision failure.

## Escrow Service Slice

Create `escrow_error_handling.cpp`.

Requirements:

- Throw when releasing unfunded escrow.
- Throw when releasing disputed escrow.
- Catch and print contract failure.

## Game Engine Slice

Create `asset_error_handling.cpp`.

Requirements:

- Throw when asset path is empty.
- Throw when entity id is invalid.
- Catch and print engine error.

## Challenge

Create `error_policy.md`.

For each project lane, decide:

- Which errors should throw exceptions.
- Which errors should return `Result<T>`.
- Which errors should be prevented by constructors.
- Which functions can be `noexcept`.
