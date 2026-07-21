# Day 4 Theory Questions

Answer these in your own words.

## Classes And Rules

1. Why is a class more than a group of variables?
2. What is an object invariant?
3. Give one invariant for a payment amount.
4. Give one invariant for a wallet.
5. Give one invariant for an escrow contract.

## Constructors

1. What does a constructor do?
2. Why should constructors establish valid objects?
3. What is a member initializer list?
4. Why is it risky to create an object first and fix it later?
5. What should a constructor do if it receives invalid input?

## Destructors And Lifetime

1. What does a destructor do?
2. When is a destructor called?
3. Why are destructors important in C++?
4. What resources might a serious system class own?
5. How does object lifetime help manage cleanup?

## RAII

1. What does RAII mean?
2. What does RAII connect together?
3. Why is RAII useful when exceptions or early returns happen?
4. Give a payment-system example where RAII could help.
5. Give a game-engine example where RAII could help.

## Dynamic Memory

1. What does `new` do?
2. What does `delete` do?
3. What is a memory leak?
4. Why is manual memory management risky?
5. Why will smart pointers be useful on Day 5?

## Copying

1. What is a copy constructor?
2. Why is copying simple data easier than copying owned resources?
3. What could go wrong if two objects both think they own the same raw pointer?
4. What is the rule of three?
5. Why does C++ need explicit thinking about copy behavior?

## Operator Overloading

1. What is operator overloading?
2. When can operator overloading make code clearer?
3. When can operator overloading make code confusing?
4. Why might `Money + Money` be reasonable?
5. Why should `payment + wallet` probably be avoided?

## Domain Thinking

1. What resource might a payment processor own?
2. What resource might a messaging app own?
3. What resource might an AI treasury system own?
4. What resource might an escrow service own?
5. What resource might a game engine own?
