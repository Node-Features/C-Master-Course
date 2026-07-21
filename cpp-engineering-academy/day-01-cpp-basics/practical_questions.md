# Day 1 Practical Questions

Create one `.cpp` file per task. Compile and run each file.

## Warm-Up

1. Create `hello_academy.cpp`.
   Print your academy name.

2. Create `print_profile.cpp`.
   Store your name, learning day, and current topic in variables, then print them.

3. Create `simple_addition.cpp`.
   Store two integers, add them, and print the result.

4. Create `temperature.cpp`.
   Store a Celsius temperature as a `double`, convert it to Fahrenheit, and print both.

5. Create `bool_status.cpp`.
   Store a boolean named `is_verified` and print its value.

## Functions

1. Create `add_function.cpp`.
   Write a function:

```cpp
int add(int a, int b)
```

Call it from `main()`.

2. Create `fee_calculator.cpp`.
   Write a function:

```cpp
double calculate_fee(double amount, double fee_rate)
```

Use it to calculate a payment gateway fee.

3. Create `settlement_amount.cpp`.
   Write a function that subtracts a fee from a payment amount.

4. Create `print_receipt.cpp`.
   Write a function that prints a payment receipt.

5. Create `is_large_payment.cpp`.
   Write a function that returns `true` if an amount is greater than `1000.0`.

## Stablecoin Payment Gateway Slice

Create `payment_receipt.cpp`.

Requirements:

- Store merchant name.
- Store customer wallet.
- Store stablecoin symbol.
- Store payment amount.
- Store fee rate.
- Calculate fee.
- Calculate settlement amount.
- Print a readable receipt.

Expected output shape:

```text
Merchant: Cpp Academy Store
Customer wallet: wallet-001
Payment: 100 USDC
Fee: 1.5 USDC
Settlement: 98.5 USDC
Status: pending
```

## Messaging App Slice

Create `message_preview.cpp`.

Requirements:

- Store sender.
- Store recipient.
- Store message text.
- Store delivery status.
- Print a message preview.

## Treasury System Slice

Create `treasury_balance.cpp`.

Requirements:

- Store USDC balance.
- Store target reserve percentage.
- Calculate reserve amount.
- Print available operating balance.

## Escrow Service Slice

Create `escrow_summary.cpp`.

Requirements:

- Store buyer name.
- Store seller name.
- Store escrow amount.
- Store service fee rate.
- Calculate service fee.
- Calculate seller payout.
- Print a contract summary.

## Game Engine Slice

Create `entity_motion.cpp`.

Requirements:

- Store entity name.
- Store x position.
- Store velocity.
- Store frame time.
- Calculate next x position.
- Print before and after positions.

## Challenge

Create `day_01_system_menu.cpp`.

Print a menu with five options:

1. Stablecoin Payment Gateway
2. Messaging App
3. AI Treasury System
4. Escrow Service
5. Mini Game Engine

Then print which feature you are building today.
