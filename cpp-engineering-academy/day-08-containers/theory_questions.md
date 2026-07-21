# Day 8 Theory Questions

Answer these in your own words.

## Container Basics

1. What is a container?
2. Why should you prefer standard library containers over hand-built arrays?
3. What does `std::vector<T>` store?
4. What does `std::map<Key, Value>` store?
5. What does `std::set<T>` store?

## Vector

1. When is `std::vector` a good choice?
2. Why is `std::vector` often the default container?
3. What does `push_back` do?
4. What is the difference between `payments[0]` and `payments.at(0)`?
5. Why might you loop with `const auto&`?

## Maps

1. What is a key-value pair?
2. When should you use `std::map`?
3. When should you use `std::unordered_map`?
4. What is the difference between ordered and unordered lookup?
5. Why can `map[key]` be surprising when the key does not exist?

## Sets

1. What problem does `std::set` solve?
2. Why is a set useful for supported stablecoins?
3. What happens if you insert the same value twice into a set?
4. When might `std::unordered_set` be useful later?
5. Why is uniqueness important in system state?

## Ownership

1. What does it mean that a container owns its elements?
2. When should a vector store values?
3. When might a vector store `std::unique_ptr`?
4. How does Day 8 connect to Day 5 ownership?
5. How does Day 8 connect to Day 6 moving?

## Domain Thinking

1. Which container would you use for a payment ledger?
2. Which container would you use to find payments by id?
3. Which container would you use for supported stablecoins?
4. Which container would you use for a conversation's messages?
5. Which container would you use for a game scene's entities?

## Reflection

1. Which container feels most useful so far?
2. Which container feels most confusing?
3. What makes container choice an engineering decision?
4. How does clean storage prepare you for algorithms?
5. What in-memory registry would you build first for your systems?
