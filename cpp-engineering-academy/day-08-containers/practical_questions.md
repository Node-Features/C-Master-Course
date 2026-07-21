# Day 8 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Vector Practice

1. Create `payment_vector.cpp`.
   Store payment amounts in `std::vector<double>` and calculate total.

2. Create `message_vector.cpp`.
   Store message bodies in `std::vector<std::string>` and print them.

3. Create `position_vector.cpp`.
   Store treasury position balances and print total exposure.

4. Create `entity_vector.cpp`.
   Store entity names and print them.

5. Use `const auto&` in at least one loop.

## Map Practice

1. Create `asset_balances_map.cpp`.
   Use `std::map<std::string, double>` to store balances by asset symbol.

2. Create `user_registry_map.cpp`.
   Use `std::map<std::string, std::string>` to store user display names by id.

3. Create `escrow_status_map.cpp`.
   Store escrow status by contract id.

4. Use `find()` to check whether a key exists before reading it.

## Unordered Map Practice

1. Create `payment_lookup.cpp`.
   Use `std::unordered_map<std::string, double>` to look up payment amounts by id.

2. Create `asset_lookup.cpp`.
   Use `std::unordered_map<std::string, std::string>` to look up asset names by symbol.

3. Create `entity_lookup.cpp`.
   Use `std::unordered_map<std::string, std::string>` to look up entity names by id.

## Set Practice

1. Create `supported_stablecoins.cpp`.
   Store `USDC`, `USDT`, and `DAI` in `std::set<std::string>`.

2. Check whether `USDC` is supported.

3. Check whether `BTC` is supported.

4. Insert `USDC` twice and observe that it remains unique.

## Stablecoin Payment Gateway Slice

Create `payment_ledger_containers.cpp`.

Requirements:

- Define a `Payment` struct with id, wallet, amount, and stablecoin.
- Define a `PaymentLedger` class.
- Store payments in `std::vector<Payment>`.
- Store payments by id in `std::unordered_map<std::string, Payment>`.
- Store supported stablecoins in `std::set<std::string>`.
- Reject unsupported stablecoins.
- Add `add_payment`.
- Add `print_all`.
- Add `find_by_id`.
- In `main`, add two valid payments and one invalid payment.

Expected output shape:

```text
Payment stored: pay-001
Payment stored: pay-002
Rejected unsupported stablecoin: BTC
Ledger total: 350
Found payment pay-002: 250 USDT
```

## Messaging App Slice

Create `conversation_store.cpp`.

Requirements:

- Store messages in `std::vector<Message>`.
- Store users by id in `std::unordered_map`.
- Print all messages in a conversation.

## Treasury System Slice

Create `portfolio_store.cpp`.

Requirements:

- Store positions by asset in `std::map`.
- Print portfolio in sorted asset order.

## Escrow Service Slice

Create `escrow_registry.cpp`.

Requirements:

- Store contracts by id in `std::unordered_map`.
- Store disputed contract ids in `std::set`.

## Game Engine Slice

Create `scene_store.cpp`.

Requirements:

- Store entities in `std::vector`.
- Store assets by name in `std::unordered_map`.

## Challenge

Create `container_choices.md`.

For each project lane, list:

- One sequence that should use `std::vector`.
- One registry that should use `std::unordered_map`.
- One ordered view that could use `std::map`.
- One uniqueness rule that could use `std::set`.
