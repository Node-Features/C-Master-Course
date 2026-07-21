# Day 2 Theory Questions

Answer these in your own words.

## Types

1. What is a type in C++?
2. Why is C++ called statically typed?
3. What kind of value should be stored in `bool`?
4. What is the difference between `int` and `double`?
5. Why is `std::string` better than `char` for a wallet address?
6. What type would you use for a message delivery status: `bool`, `int`, or `std::string`? Explain.
7. What type would you use for a payment amount on Day 2? What limitation might that have later?
8. Why do types help prevent bugs?

## Initialization And Constants

1. What does it mean to initialize a variable?
2. Why should variables be initialized when declared?
3. What does `const` mean?
4. Give three examples of values that should be `const` in a payment gateway.
5. What can happen if a fee rate is not protected with `const`?

## `auto`

1. What does `auto` do?
2. When is `auto` useful?
3. When can `auto` make code less clear?
4. What type will `auto amount = 100.0;` usually infer?
5. What type will `auto count = 10;` usually infer?

## Functions

1. What is a function contract?
2. What is a function parameter?
3. What is a return type?
4. What does `void` mean?
5. Why should a function usually do one clear job?
6. Why is `calculate_fee(amount, rate)` better than repeating `amount * rate` everywhere?
7. What is the difference between a function declaration and a function definition?

## Passing Values

1. What does passing by value mean?
2. Why is passing an `int` or `double` by value usually fine?
3. What does passing by reference mean?
4. What does `const std::string&` mean?
5. Why might `const std::string&` be better than `std::string` for function parameters?

## Scope

1. What is scope?
2. Why is it useful that a variable can exist only inside a block?
3. What problem can happen when too many variables live for too long?

## Modules And Organization

1. Why do larger programs need organization boundaries?
2. What is the traditional purpose of header files?
3. What is the high-level purpose of C++ modules?
4. Why might this academy delay modules until after functions and headers are understood?
5. In a payment gateway, name three possible modules or components.

## Domain Thinking

1. Name five important types in a stablecoin payment gateway.
2. Name five important types in a messaging app.
3. Name five important types in a treasury system.
4. Name five important types in an escrow service.
5. Name five important types in a game engine.
