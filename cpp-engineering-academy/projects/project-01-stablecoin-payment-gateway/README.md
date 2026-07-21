# Project 1: Stablecoin Payment Gateway

Build a small payment gateway that models stablecoin payments without connecting to a real blockchain yet.

## North Star

A merchant can create a payment request, a customer can pay using a stablecoin balance, and the system records the transaction safely.

## Vertical Features

- Day 1: Print a sample payment receipt.
- Day 2: Calculate payment fee and settlement amount.
- Day 3: Create `Wallet`, `Stablecoin`, and `PaymentRequest`.
- Day 4: Enforce valid payment amounts and supported currencies.
- Day 5: Manage a `PaymentSession` with `std::unique_ptr`.
- Day 6: Move payment requests into a processing queue.
- Day 7: Create a reusable `Result<T>` for payment outcomes.
- Day 8: Store a ledger of payments.
- Day 9: Sort and search payments.
- Day 10: Handle declined or invalid payments.

## Suggested First Files

```text
src/
  main.cpp
  wallet.hpp
  payment_request.hpp
  payment_processor.hpp
```
