# Day 6 Theory Questions

Answer these in your own words.

## Essential Operations

1. What are the essential operations of a C++ class?
2. What is a constructor?
3. What is a destructor?
4. What is a copy constructor?
5. What is a move constructor?

## Copying

1. What does copying mean?
2. What is the difference between copy construction and copy assignment?
3. Why is copying a simple `Payment` object usually safe?
4. Why can copying a raw owning pointer be dangerous?
5. When would copying a ledger entry be useful?

## Moving

1. What does moving mean?
2. Why can moving be more efficient than copying?
3. What does `std::move` do conceptually?
4. What should be true about a moved-from object?
5. Why is `std::unique_ptr` move-only?

## Rules

1. What is the rule of three?
2. What is the rule of five?
3. What is the rule of zero?
4. Why is the rule of zero preferred in modern C++?
5. Which standard library types help you follow the rule of zero?

## Function Boundaries

1. When should you pass by value?
2. When should you pass by `const&`?
3. When should you pass by non-const reference?
4. When might a function accept a `std::unique_ptr`?
5. What does it mean for a function to take ownership?

## Domain Thinking

1. In a payment gateway, what should be copied?
2. In a payment gateway, what should be moved?
3. In a messaging app, why might a large attachment be moved?
4. In a treasury system, why might a position snapshot be copied?
5. In a game engine, why might an asset buffer be move-only?

## Reflection

1. Why is copying not always harmless?
2. Why is moving not the same as deleting?
3. What part of Day 6 connects most strongly to Day 5?
4. What does the rule of zero protect you from?
5. What would make a class hard to copy safely?
