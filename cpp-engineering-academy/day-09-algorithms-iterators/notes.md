# Day 9 Notes: Algorithms And Iterators

These notes follow an important message from *A Tour of C++*: the standard library gives you algorithms so you can express what you want to do with data, not only how to manually loop over it.

Day 8 taught containers. Day 9 teaches how to operate on them.

## 1. Why Algorithms Matter

You can write manual loops:

```cpp
for (const auto& payment : payments) {
    if (payment.amount > 1000.0) {
        // ...
    }
}
```

But standard algorithms often express intent more directly:

```cpp
auto found = std::find_if(payments.begin(), payments.end(), [](const Payment& payment) {
    return payment.amount > 1000.0;
});
```

The algorithm name tells the reader the purpose: find something matching a condition.

## 2. Iterators

An iterator is an object that refers to a position in a container.

```cpp
auto begin = payments.begin();
auto end = payments.end();
```

`begin()` points to the first element.

`end()` points one past the last element.

Algorithms usually work with a half-open range:

```text
[begin, end)
```

That means include `begin`, exclude `end`.

## 3. Range-Based Loops

For simple iteration, use range-based loops.

```cpp
for (const auto& payment : payments) {
    std::cout << payment.amount << std::endl;
}
```

Use:

- `auto` when the type is obvious.
- `const auto&` when reading without copying.
- `auto&` when modifying elements.

## 4. Iterator-Based Loops

You can loop with iterators directly.

```cpp
for (auto it = payments.begin(); it != payments.end(); ++it) {
    std::cout << it->amount << std::endl;
}
```

`it->amount` means access a member through the iterator.

You will not always write iterator loops, but understanding them helps you understand algorithms.

## 5. Lambdas

A lambda is a small unnamed function.

```cpp
[](const Payment& payment) {
    return payment.stablecoin == "USDC";
}
```

Lambdas are often used with algorithms.

```cpp
auto usdc_count = std::count_if(payments.begin(), payments.end(), [](const Payment& payment) {
    return payment.stablecoin == "USDC";
});
```

## 6. `std::find`

`std::find` searches for a value.

```cpp
std::vector<std::string> assets{"USDC", "USDT", "DAI"};

auto found = std::find(assets.begin(), assets.end(), "USDC");

if (found != assets.end()) {
    std::cout << "found" << std::endl;
}
```

Use `std::find` when comparing whole values.

## 7. `std::find_if`

`std::find_if` searches using a condition.

```cpp
auto found = std::find_if(payments.begin(), payments.end(), [](const Payment& payment) {
    return payment.id == "pay-002";
});
```

Use `find_if` for domain objects where you want to match one field.

## 8. `std::count_if`

`std::count_if` counts elements matching a condition.

```cpp
auto usdc_payments = std::count_if(payments.begin(), payments.end(), [](const Payment& payment) {
    return payment.stablecoin == "USDC";
});
```

This is useful for:

- Counting settled payments.
- Counting unread messages.
- Counting risky treasury positions.
- Counting disputed escrow contracts.
- Counting active game entities.

## 9. `std::sort`

`std::sort` reorders elements.

```cpp
std::sort(payments.begin(), payments.end(), [](const Payment& a, const Payment& b) {
    return a.amount < b.amount;
});
```

The lambda decides the ordering.

Use sort for:

- Transactions by amount or time.
- Messages by timestamp.
- Treasury positions by risk.
- Escrow contracts by value.
- Game entities by render order.

## 10. `std::accumulate`

`std::accumulate` combines values into one result.

```cpp
#include <numeric>

double total = std::accumulate(payments.begin(), payments.end(), 0.0, [](double sum, const Payment& payment) {
    return sum + payment.amount;
});
```

This is useful for totals:

- Payment volume.
- Portfolio exposure.
- Escrow balances.
- Game score.

## 11. Modifying With Algorithms

Some algorithms modify containers.

Examples:

- `std::sort`
- `std::remove_if` paired with `erase`

Erase-remove shape:

```cpp
payments.erase(
    std::remove_if(payments.begin(), payments.end(), [](const Payment& payment) {
        return payment.amount <= 0;
    }),
    payments.end()
);
```

This removes matching elements from a vector.

## 12. Ranges Preview

C++20 ranges make algorithms easier to read.

```cpp
#include <ranges>

auto found = std::ranges::find(assets, "USDC");
```

Instead of passing `begin` and `end`, you can pass the container.

Ranges also support views, which let you compose transformations lazily. For Day 9, just understand the direction: clearer algorithm pipelines.

## 13. Algorithms And Domain Code

Algorithms let you state business questions clearly.

Payment gateway:

- Find payment by id.
- Sort payments by amount.
- Count payments by stablecoin.
- Calculate total volume.

Messaging app:

- Find unread message.
- Count failed deliveries.
- Sort messages by time.

AI treasury:

- Rank positions by exposure.
- Count assets above risk threshold.

Escrow:

- Find disputed contracts.
- Sort contracts by amount.

Game engine:

- Update active entities.
- Remove destroyed entities.

## 14. Day 9 Mental Model

Ask:

- Am I searching?
- Am I counting?
- Am I sorting?
- Am I transforming?
- Am I removing?
- What condition defines success?
- Can a standard algorithm express this better than a hand-written loop?

## 15. Domain Mini-Slice

Day 9 feature idea: payment ledger analytics.

Build:

- `Payment`
- `std::vector<Payment>`
- `find_by_id`
- `count_by_stablecoin`
- `total_volume`
- `sort_by_amount_desc`

This turns the Day 8 ledger into a queryable system.
