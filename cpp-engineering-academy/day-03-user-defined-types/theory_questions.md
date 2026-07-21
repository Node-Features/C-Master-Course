# Day 3 Theory Questions

Answer these in your own words.

## User-Defined Types

1. What is a user-defined type?
2. Why are user-defined types important in C++?
3. What problem does a `struct` solve?
4. What problem does a `class` solve?
5. Why is `PaymentRequest` clearer than separate variables named `wallet`, `amount`, and `stablecoin`?

## Structs

1. What is a `struct`?
2. How do you access a member of a struct?
3. Can a struct have member functions?
4. When is a struct a good choice?
5. Create a mental model for a `MessagePreview` struct. What members should it have?

## Classes

1. What is a `class`?
2. What is the difference between `public` and `private`?
3. Why should some data be private?
4. What is encapsulation?
5. Why might `Wallet` be better as a class than a plain struct?

## Constructors

1. What does a constructor do?
2. When is a constructor called?
3. What is a member initializer list?
4. Why is it useful to initialize members in the constructor?
5. What could go wrong if an object is created without valid starting values?

## Member Functions

1. What is a member function?
2. How is a member function different from a free function?
3. What does `const` after a member function mean?
4. Why should a function like `get_balance()` often be `const`?
5. What behavior might belong inside a `PaymentRequest` class?

## Invariants

1. What is an invariant?
2. Give one invariant for a wallet.
3. Give one invariant for a payment request.
4. Give one invariant for a message.
5. Give one invariant for an escrow contract.

## Enums

1. What problem does an enum solve?
2. Why is `enum class` safer than old-style enum?
3. Give three possible values for `PaymentStatus`.
4. Give four possible values for `EscrowStatus`.
5. Why might status be better as an enum than a plain string?

## Domain Modeling

1. What user-defined types would you create for a stablecoin payment gateway?
2. What user-defined types would you create for a secure messaging app?
3. What user-defined types would you create for an AI treasury system?
4. What user-defined types would you create for an escrow service?
5. What user-defined types would you create for a mini game engine?

## Reflection

1. What is the difference between data modeling and algorithm writing?
2. Why does naming matter in engineering?
3. How can a small class make a system safer?
4. What part of user-defined types feels powerful to you?
5. What part still feels confusing?
