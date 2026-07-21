# Day 9 Theory Questions

Answer these in your own words.

## Iterators

1. What is an iterator?
2. What does `begin()` represent?
3. What does `end()` represent?
4. Why is the range `[begin, end)` useful?
5. What does `it->amount` mean?

## Algorithms

1. Why use standard algorithms instead of writing every loop manually?
2. What does `std::find` do?
3. What does `std::find_if` do?
4. What does `std::count_if` do?
5. What does `std::sort` do?

## Lambdas

1. What is a lambda?
2. Why are lambdas useful with algorithms?
3. What does `[](const Payment& payment) { return payment.amount > 100; }` mean?
4. What should a predicate return?
5. Why should predicates be simple and readable?

## Sorting And Searching

1. How would you find a payment by id?
2. How would you sort payments from largest to smallest?
3. How would you count only USDC payments?
4. How would you find the first failed message delivery?
5. How would you rank treasury positions by risk?

## Ranges

1. What problem do ranges try to improve?
2. How is `std::ranges::find(container, value)` different from `std::find(begin, end, value)`?
3. Why might ranges make code more readable?
4. Why is it still useful to understand iterators first?
5. Which C++ standard introduced ranges?

## Domain Thinking

1. Name three payment-gateway questions algorithms can answer.
2. Name three messaging-app questions algorithms can answer.
3. Name three treasury-system questions algorithms can answer.
4. Name three escrow-service questions algorithms can answer.
5. Name three game-engine operations algorithms can support.

## Reflection

1. Which algorithm feels most useful so far?
2. Which algorithm feels hardest to read?
3. What makes an algorithm-based expression clearer than a loop?
4. When is a simple range-based loop still the best choice?
5. What analytics would you add next to the payment ledger?
