# Mini Project: Stablecoin Payment Session

Build a small payment gateway slice that creates and processes one stablecoin payment session.

Practice:

- Object lifetime
- Single ownership with `std::unique_ptr`
- Automatic cleanup when the processor goes out of scope
- Avoiding raw `new` and `delete`

## Feature

A `PaymentProcessor` owns one active `PaymentSession`. The session is created on the heap using `std::make_unique`, processed, and destroyed automatically.

Compile and run:

```powershell
g++ day-05-object-lifetime-heap-smart-pointers\mini-project\payment_session.cpp -o payment_session.exe
.\payment_session.exe
```
