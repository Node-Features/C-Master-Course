# Day 8 Notes: Containers

These notes follow a practical theme from *A Tour of C++*: prefer the standard library containers over hand-built data structures until you have a strong reason not to. Containers give you tested, efficient building blocks for real systems.

Day 7 gave you generic programming. Day 8 shows one of the greatest results of that idea: standard containers such as `std::vector<T>` and `std::map<Key, Value>`.

## 1. What Is A Container?

A container stores a collection of objects.

Examples:

- A ledger stores payments.
- An inbox stores messages.
- A treasury account stores positions.
- An escrow service stores contracts.
- A game scene stores entities.

C++ standard containers are type-safe and generic.

```cpp
std::vector<int> numbers;
std::vector<std::string> wallets;
```

## 2. `std::vector`

`std::vector` is a dynamic array.

Use it when:

- You need a list of items.
- You often add to the end.
- You want fast indexed access.
- You want items stored contiguously.

Example:

```cpp
#include <vector>

std::vector<double> payments;
payments.push_back(100.0);
payments.push_back(250.0);
```

Loop:

```cpp
for (double payment : payments) {
    std::cout << payment << std::endl;
}
```

For most beginner and intermediate work, reach for `std::vector` first.

## 3. Vector Of Domain Objects

```cpp
struct Payment {
    std::string id;
    std::string wallet;
    double amount;
    std::string stablecoin;
};

std::vector<Payment> ledger;
ledger.push_back(Payment{"pay-001", "wallet-001", 100.0, "USDC"});
```

This is already a small in-memory ledger.

## 4. `std::map`

`std::map` stores key-value pairs ordered by key.

```cpp
#include <map>

std::map<std::string, double> balances;
balances["USDC"] = 500.0;
balances["USDT"] = 250.0;
```

Use `std::map` when:

- You need key-value lookup.
- You want keys kept in sorted order.
- You care about predictable iteration order.

## 5. `std::unordered_map`

`std::unordered_map` also stores key-value pairs, but it uses hashing.

```cpp
#include <unordered_map>

std::unordered_map<std::string, double> balances;
balances["USDC"] = 500.0;
```

Use it when:

- You need fast lookup by key.
- You do not care about sorted order.

For many registries, `unordered_map` is the natural choice.

## 6. `std::set`

`std::set` stores unique values in sorted order.

```cpp
#include <set>

std::set<std::string> supported_stablecoins;
supported_stablecoins.insert("USDC");
supported_stablecoins.insert("USDT");
```

Use it when:

- Values must be unique.
- You need fast membership checks.
- Sorted iteration is useful.

For pure fast membership without ordering, later you can use `std::unordered_set`.

## 7. Accessing Elements

Vector indexing:

```cpp
payments[0]
```

Checked vector access:

```cpp
payments.at(0)
```

Map lookup:

```cpp
balances["USDC"]
```

Careful: `operator[]` on a map inserts a default value if the key does not exist.

Safer lookup:

```cpp
auto it = balances.find("USDC");

if (it != balances.end()) {
    std::cout << it->second << std::endl;
}
```

## 8. Iteration

Range-based loops are clean.

```cpp
for (const auto& payment : ledger) {
    std::cout << payment.id << std::endl;
}
```

Use `const auto&` when you want to read objects without copying them.

For maps:

```cpp
for (const auto& [asset, balance] : balances) {
    std::cout << asset << ": " << balance << std::endl;
}
```

Structured bindings make key-value loops readable.

## 9. Choosing A Container

Use this beginner rule:

- Need a sequence: `std::vector`.
- Need key-value lookup in sorted order: `std::map`.
- Need key-value lookup without order: `std::unordered_map`.
- Need unique sorted values: `std::set`.

Ask:

- Do I access by position?
- Do I access by key?
- Do I need ordering?
- Do I need uniqueness?
- Will I iterate often?

## 10. Containers And Ownership

Containers own their elements by value.

```cpp
std::vector<Payment> ledger;
```

The vector owns the `Payment` objects inside it.

Containers can also store smart pointers.

```cpp
std::vector<std::unique_ptr<Entity>> entities;
```

This is useful when:

- Objects are polymorphic.
- Objects are expensive to move.
- You need stable ownership on the heap.

For Day 8, prefer storing simple domain values by value.

## 11. Containers And Algorithms

Containers become more powerful with algorithms.

Day 9 will focus on:

- Sorting payments.
- Finding unread messages.
- Filtering escrow contracts.
- Ranking treasury risks.
- Updating game entities.

Day 8 is about storing the data cleanly first.

## 12. Domain Examples

Stablecoin payment gateway:

- `std::vector<Payment>` for ledger entries.
- `std::unordered_map<std::string, Payment>` for lookup by payment id.
- `std::set<std::string>` for supported stablecoins.

Messaging app:

- `std::vector<Message>` for a conversation.
- `std::unordered_map<std::string, User>` for users by id.

AI treasury system:

- `std::map<std::string, Position>` for positions by asset.
- `std::vector<RiskEvent>` for risk log.

Escrow service:

- `std::unordered_map<std::string, EscrowContract>` for contract registry.
- `std::set<std::string>` for disputed contract ids.

Mini game engine:

- `std::vector<Entity>` for scene entities.
- `std::unordered_map<std::string, Asset>` for assets.

## 13. Day 8 Mental Model

Ask:

- What collection am I storing?
- Do I need order?
- Do I need lookup by key?
- Do I need uniqueness?
- Should the container own values or smart pointers?
- How will later algorithms use this data?

## 14. Domain Mini-Slice

Day 8 feature idea: in-memory stablecoin payment ledger.

Build:

- `Payment`
- `PaymentLedger`
- `std::vector<Payment>`
- `std::unordered_map<std::string, Payment>`
- `std::set<std::string>` for supported stablecoins

The ledger stores payments, validates stablecoins, and looks up payments by id.
