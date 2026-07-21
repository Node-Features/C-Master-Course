# Day 2 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Type Practice

1. Create `payment_values.cpp`.
   Store a wallet id, stablecoin symbol, payment amount, fee rate, confirmation count, and settlement status. Print all values.

2. Create `message_values.cpp`.
   Store sender, recipient, message text, unread count, and delivered status. Print a message preview.

3. Create `treasury_values.cpp`.
   Store asset symbol, balance, target allocation, risk score, and whether the asset is enabled.

4. Create `escrow_values.cpp`.
   Store buyer, seller, amount, funded status, and milestone count.

5. Create `engine_values.cpp`.
   Store entity name, x position, y position, velocity, and active status.

## `const` Practice

1. Create `payment_constants.cpp`.
   Use `const` for stablecoin symbol, fee rate, and merchant name.

2. Create `risk_constants.cpp`.
   Use `const` for maximum allowed risk score and minimum reserve ratio.

3. Try changing a `const` value after initialization. Read the compiler error, then remove the invalid line.

## `auto` Practice

1. Create `auto_payment.cpp`.
   Use `auto` for the result of a fee calculation.

2. Create `auto_message.cpp`.
   Use `auto` for the result of a function that returns message length.

3. Rewrite one `auto` variable with an explicit type. Decide which version is clearer.

## Function Practice

1. Create `calculate_fee.cpp`.
   Write:

```cpp
double calculate_fee(double amount, double fee_rate)
```

2. Create `calculate_settlement.cpp`.
   Write:

```cpp
double calculate_settlement(double amount, double fee)
```

3. Create `large_payment.cpp`.
   Write:

```cpp
bool is_large_payment(double amount)
```

Return `true` if the amount is above `1000.0`.

4. Create `supported_stablecoin.cpp`.
   Write:

```cpp
bool is_supported_stablecoin(const std::string& symbol)
```

Return true for `USDC` or `USDT`.

5. Create `print_payment_summary.cpp`.
   Write a `void` function that prints wallet, amount, stablecoin, and settlement status.

## Reference Practice

1. Create `print_wallet.cpp`.
   Write:

```cpp
void print_wallet(const std::string& wallet)
```

2. Create `format_message.cpp`.
   Write a function that accepts sender, recipient, and body as `const std::string&` parameters and prints a preview.

3. Create `asset_report.cpp`.
   Write a function that accepts asset symbol by `const std::string&` and balance by value.

## Stablecoin Payment Gateway Slice

Create `payment_types.cpp`.

Requirements:

- Use `std::string` for merchant, wallet, and stablecoin.
- Use `double` for amount and fee rate.
- Use `const` for fee rate.
- Write `calculate_fee`.
- Write `calculate_settlement`.
- Write `is_supported_stablecoin`.
- Write `print_receipt`.
- In `main`, create one payment and print a receipt.

Expected output shape:

```text
Merchant: Cpp Academy Store
Wallet: wallet-002
Asset: USDC
Amount: 250
Fee: 3.75
Settlement: 246.25
Supported: 1
```

## Messaging App Slice

Create `message_functions.cpp`.

Requirements:

- Write `message_length`.
- Write `is_empty_message`.
- Write `print_message_preview`.
- Use `const std::string&` for string parameters.

## Treasury System Slice

Create `treasury_functions.cpp`.

Requirements:

- Write `calculate_reserve`.
- Write `calculate_operating_balance`.
- Write `is_risk_limit_exceeded`.

## Escrow Service Slice

Create `escrow_functions.cpp`.

Requirements:

- Write `calculate_service_fee`.
- Write `calculate_seller_payout`.
- Write `can_release_funds`.

## Game Engine Slice

Create `motion_functions.cpp`.

Requirements:

- Write `next_position`.
- Write `distance`.
- Write `is_active_entity`.

## Challenge

Create `day_02_feature_router.cpp`.

Use functions to print summaries for:

- One payment.
- One message.
- One treasury position.
- One escrow contract.
- One game entity.

Keep the program in one file for now. The purpose is clean function boundaries, not architecture yet.
