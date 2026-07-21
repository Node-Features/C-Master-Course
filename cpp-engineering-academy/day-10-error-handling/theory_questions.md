# Day 10 Theory Questions

Answer these in your own words.

## Error Handling Basics

1. Why is error handling part of system design?
2. What is the difference between a bug and an expected error?
3. Why should serious systems avoid silent failure?
4. What makes an error message useful?
5. What is an error boundary?

## Exceptions

1. What does `throw` do?
2. What does `try` do?
3. What does `catch` do?
4. Why should exceptions usually be caught by `const&`?
5. What does `error.what()` return?

## Standard Exceptions

1. When would you use `std::invalid_argument`?
2. When would you use `std::runtime_error`?
3. When would you use `std::out_of_range`?
4. Why is a specific exception often better than a generic one?
5. What does `std::exception` represent?

## Error Codes And Results

1. What is an error code?
2. When might error codes be better than exceptions?
3. What is a `Result<T>` style return?
4. Why does `Result<PaymentReceipt>` make failure visible?
5. What tradeoff exists between exceptions and result-style errors?

## `noexcept`

1. What does `noexcept` promise?
2. What happens if a `noexcept` function throws?
3. Name two functions that might reasonably be `noexcept`.
4. Why should you avoid using `noexcept` carelessly?
5. Why are destructors often expected not to throw?

## Domain Thinking

1. Name five errors a payment gateway should handle.
2. Name five errors a messaging app should handle.
3. Name five errors a treasury system should handle.
4. Name five errors an escrow service should handle.
5. Name five errors a game engine should handle.

## Reflection

1. What failure case worries you most in a payment gateway?
2. What error should be caught near the user interface or API boundary?
3. What error should be prevented by a constructor?
4. When would you prefer `Result<T>` over exceptions?
5. What would make your Day 1-9 code safer now?
