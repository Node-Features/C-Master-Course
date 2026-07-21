# Day 9 Practical Questions

Create one `.cpp` file per task unless the task says otherwise.

## Iterator Practice

1. Create `iterator_print.cpp`.
   Use iterators to print a vector of stablecoin symbols.

2. Create `range_loop_print.cpp`.
   Print the same vector using a range-based loop.

3. Write a comment comparing the two styles.

## Find Practice

1. Create `find_stablecoin.cpp`.
   Use `std::find` to check whether `USDC` is in a vector.

2. Create `find_payment_by_id.cpp`.
   Use `std::find_if` to find a `Payment` by id.

3. Create `find_unread_message.cpp`.
   Use `std::find_if` to find the first unread message.

## Count Practice

1. Create `count_usdc_payments.cpp`.
   Use `std::count_if` to count USDC payments.

2. Create `count_large_payments.cpp`.
   Count payments above `1000`.

3. Create `count_disputed_escrows.cpp`.
   Count disputed escrow contracts.

## Sort Practice

1. Create `sort_payments_by_amount.cpp`.
   Sort payments from smallest to largest.

2. Create `sort_payments_desc.cpp`.
   Sort payments from largest to smallest.

3. Create `sort_messages_by_time.cpp`.
   Sort messages by timestamp.

4. Create `sort_positions_by_risk.cpp`.
   Sort treasury positions by risk score.

## Accumulate Practice

1. Create `payment_total.cpp`.
   Use `std::accumulate` to calculate total payment volume.

2. Create `treasury_total_exposure.cpp`.
   Use `std::accumulate` to calculate total exposure.

## Ranges Practice

1. Create `ranges_find.cpp`.
   Use `std::ranges::find` to find `USDC`.

2. Create `ranges_sort.cpp`.
   Use `std::ranges::sort` to sort payment amounts.

## Stablecoin Payment Gateway Slice

Create `payment_ledger_analytics.cpp`.

Requirements:

- Define a `Payment` struct.
- Store payments in `std::vector<Payment>`.
- Write `find_by_id`.
- Write `count_by_stablecoin`.
- Write `total_volume`.
- Write `sort_by_amount_desc`.
- Print the sorted ledger.
- Find payment `pay-002`.
- Count USDC payments.
- Print total volume.

Expected output shape:

```text
Sorted payments:
pay-003: 500 USDC
pay-002: 250 USDT
pay-001: 100 USDC
Found pay-002: 250 USDT
USDC count: 2
Total volume: 850
```

## Messaging App Slice

Create `message_inbox_algorithms.cpp`.

Requirements:

- Find first unread message.
- Count failed deliveries.
- Sort messages by timestamp.

## Treasury System Slice

Create `portfolio_algorithms.cpp`.

Requirements:

- Sort positions by risk score.
- Count positions above risk threshold.
- Calculate total exposure.

## Escrow Service Slice

Create `escrow_algorithms.cpp`.

Requirements:

- Find disputed contract.
- Count funded contracts.
- Sort contracts by amount.

## Game Engine Slice

Create `scene_algorithms.cpp`.

Requirements:

- Count active entities.
- Sort entities by render layer.
- Remove destroyed entities.

## Challenge

Create `algorithm_choices.md`.

For each project lane, list:

- One search operation.
- One count operation.
- One sort operation.
- One total/accumulation operation.
- One remove/filter operation.
