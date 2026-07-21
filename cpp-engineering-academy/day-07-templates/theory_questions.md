# Day 7 Theory Questions

Answer these in your own words.

## Template Basics

1. What problem do templates solve?
2. What is a function template?
3. What is a class template?
4. What does `template <typename T>` mean?
5. What is template instantiation?

## Function Templates

1. Why might `max_value<T>` be better than separate `max_int` and `max_double` functions?
2. What must be true about a type used with a template that calls `>`?
3. What must be true about a type used with a template that calls `+`?
4. How does the compiler know what `T` is?
5. When can a function template make code less clear?

## Class Templates

1. What is the difference between `Box<int>` and `Box<std::string>`?
2. Why is `Stack<T>` useful?
3. What kind of project object could be stored in `Stack<PaymentRequest>`?
4. Why might `EventQueue<T>` be useful in several systems?
5. What is the difference between a generic container and a domain type?

## Result Types

1. Why do real systems need success/failure results?
2. What could `Result<PaymentReceipt>` represent?
3. What could `Result<MessageDelivery>` represent?
4. What could `Result<EscrowRelease>` represent?
5. Why is a typed result better than returning only `true` or `false`?

## Concepts

1. What problem do concepts help solve?
2. What is a template requirement?
3. Why might concepts produce clearer compiler errors?
4. What does `std::integral` describe?
5. What does `std::floating_point` describe?

## Domain Thinking

1. Name three generic building blocks useful for a payment gateway.
2. Name three generic building blocks useful for a messaging app.
3. Name three generic building blocks useful for a treasury system.
4. Name three generic building blocks useful for an escrow service.
5. Name three generic building blocks useful for a game engine.

## Reflection

1. What is powerful about templates?
2. What is risky about overusing templates?
3. How do templates support world-class systems engineering?
4. What should remain domain-specific instead of generic?
5. What would you build with `Result<T>` first?
