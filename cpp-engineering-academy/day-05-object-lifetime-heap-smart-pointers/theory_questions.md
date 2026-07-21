# Day 5 Theory Questions

Answer these in your own words.

## Object Lifetime

1. What is object lifetime?
2. When is a local stack object created?
3. When is a local stack object destroyed?
4. What does a destructor tell you about lifetime?
5. Why is deterministic destruction useful in C++?

## Stack And Heap

1. What is a stack object?
2. What is a heap object?
3. Why do stack objects usually require less manual management?
4. Why might a program create an object on the heap?
5. What is the relationship between scope and stack object lifetime?

## Raw Pointers

1. What does a pointer store?
2. What does `&object` mean?
3. What does `*pointer` mean?
4. What is `nullptr`?
5. Why does a raw pointer not clearly show ownership?

## `new` And `delete`

1. What does `new` do?
2. What does `delete` do?
3. What is a memory leak?
4. What is a dangling pointer?
5. What is a double delete?

## Ownership

1. What does ownership mean in C++?
2. Why should ownership be visible in code?
3. What question should you ask before storing a pointer in a class?
4. Why is unclear ownership dangerous in payment or escrow systems?
5. How does RAII relate to ownership?

## `std::unique_ptr`

1. What problem does `std::unique_ptr` solve?
2. When should you choose `unique_ptr`?
3. Why can `unique_ptr` not be copied?
4. What does `std::make_unique` do?
5. What happens when a `unique_ptr` is destroyed?

## `std::shared_ptr`

1. What problem does `std::shared_ptr` solve?
2. When should you choose `shared_ptr`?
3. What does shared ownership mean?
4. Why can overusing `shared_ptr` make a system harder to reason about?
5. What does `use_count()` show?

## `std::weak_ptr`

1. What problem does `std::weak_ptr` solve?
2. Does `weak_ptr` own an object?
3. What does `lock()` do?
4. What does `expired()` mean?
5. How can `weak_ptr` help avoid ownership cycles?

## References And Pointers

1. When is a reference better than a pointer?
2. When is a pointer better than a reference?
3. Why might a function accept `const PaymentSession&`?
4. Why might a function accept `PaymentSession*`?
5. What does it mean for a pointer to be non-owning?

## Domain Thinking

1. What object should a payment processor own?
2. What object should a message own?
3. What object should a treasury account own?
4. When might an escrow contract use shared ownership?
5. What should a game scene own?
