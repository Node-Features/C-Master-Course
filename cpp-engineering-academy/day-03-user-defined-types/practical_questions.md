# Day 3 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Struct Practice

1. Create `wallet_struct.cpp`.
   Define a `Wallet` struct with owner, address, and balance. Create one wallet and print it.

2. Create `stablecoin_struct.cpp`.
   Define a `Stablecoin` struct with symbol, network, and decimals.

3. Create `message_struct.cpp`.
   Define a `MessagePreview` struct with sender, recipient, and body.

4. Create `treasury_asset.cpp`.
   Define an `Asset` struct with symbol, balance, and target allocation.

5. Create `transform_struct.cpp`.
   Define a `Transform` struct with x and y coordinates.

## Class Practice

1. Create `wallet_class.cpp`.
   Build a `Wallet` class with private balance and public `deposit`, `withdraw`, and `get_balance` functions.

2. Create `payment_request_class.cpp`.
   Build a `PaymentRequest` class with wallet, amount, stablecoin, and a `print()` member function.

3. Create `message_class.cpp`.
   Build a `Message` class with sender, recipient, body, and `print_preview()`.

4. Create `escrow_contract_class.cpp`.
   Build an `EscrowContract` class with buyer, seller, amount, and funded status.

5. Create `entity_class.cpp`.
   Build an `Entity` class with id, name, x, and y.

## Constructor Practice

1. Add constructors to each class above.
2. Use member initializer lists.
3. Create at least two objects of each type.
4. Print each object through a member function.
5. Try creating an object with invalid data. Decide what rule should protect it later.

## Enum Practice

1. Create `payment_status.cpp`.
   Define:

```cpp
enum class PaymentStatus {
    pending,
    settled,
    failed
};
```

2. Write a `to_string(PaymentStatus status)` function.
3. Print one payment with status.
4. Create an `EscrowStatus` enum.
5. Create a `MessageStatus` enum.

## Stablecoin Payment Gateway Slice

Create `payment_request.cpp`.

Requirements:

- Define a `Stablecoin` struct.
- Define `enum class PaymentStatus`.
- Define a `PaymentRequest` class.
- Use private data for wallet, amount, stablecoin, and status.
- Use a constructor to initialize all data.
- Add a `fee(double fee_rate) const` member function.
- Add a `settlement(double fee_rate) const` member function.
- Add a `print(double fee_rate) const` member function.
- In `main`, create one `PaymentRequest` and print it.

Expected output shape:

```text
Wallet: wallet-003
Asset: USDC on Solana
Amount: 500
Fee: 7.5
Settlement: 492.5
Status: pending
```

## Messaging App Slice

Create `conversation_model.cpp`.

Requirements:

- Define a `User` struct.
- Define `enum class MessageStatus`.
- Define a `Message` class.
- Add sender, recipient, body, and status.
- Print a message preview.

## Treasury System Slice

Create `position_model.cpp`.

Requirements:

- Define an `Asset` struct.
- Define `enum class RiskLevel`.
- Define a `TreasuryPosition` class.
- Add a function that prints the position.

## Escrow Service Slice

Create `escrow_model.cpp`.

Requirements:

- Define a `Party` struct.
- Define `enum class EscrowStatus`.
- Define an `EscrowContract` class.
- Print contract summary.

## Game Engine Slice

Create `entity_model.cpp`.

Requirements:

- Define a `Transform` struct.
- Define `enum class EntityState`.
- Define an `Entity` class.
- Add a `move_by(double dx, double dy)` member function.
- Print entity state.

## Challenge

Create `domain_models.cpp`.

In one file, define one small type for each project lane:

- Stablecoin payment gateway: `PaymentRequest`
- Messaging app: `Message`
- AI treasury system: `TreasuryPosition`
- Escrow service: `EscrowContract`
- Mini game engine: `Entity`

Create one object of each type and print a summary.
