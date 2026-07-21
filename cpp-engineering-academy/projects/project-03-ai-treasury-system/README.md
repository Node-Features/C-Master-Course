# Project 3: AI Treasury System

Build a small treasury simulator where policy decisions are represented as strategy objects.

## North Star

A treasury account tracks balances, evaluates risk, and chooses a simple allocation strategy.

## Vertical Features

- Day 1: Print a treasury balance report.
- Day 2: Calculate allocation percentages.
- Day 3: Create `TreasuryAccount`, `Asset`, and `Position`.
- Day 4: Enforce non-negative balances and valid risk limits.
- Day 5: Manage strategy objects with smart pointers.
- Day 6: Move rebalance commands into an execution queue.
- Day 7: Create generic `Policy<T>` or `Result<T>` types.
- Day 8: Store portfolio positions in containers.
- Day 9: Rank positions by exposure or risk.
- Day 10: Handle risk limit violations.

## Suggested First Files

```text
src/
  main.cpp
  asset.hpp
  treasury_account.hpp
  strategy.hpp
```
