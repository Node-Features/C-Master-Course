# Day 5 Notes: Object Lifetime, Heap Memory, Dynamic Allocation, And Smart Pointers

These notes follow a central theme from *A Tour of C++*: C++ gives you direct control over object lifetime, but modern C++ encourages expressing ownership through types so resource management stays reliable.

Day 4 showed constructors and destructors. Day 5 asks: who owns an object, where does it live, and when does it die?

## 1. Object Lifetime

Object lifetime is the period between an object's creation and destruction.

```cpp
class Tracker {
public:
    Tracker() {
        std::cout << "created" << std::endl;
    }

    ~Tracker() {
        std::cout << "destroyed" << std::endl;
    }
};

int main() {
    Tracker tracker;
    std::cout << "inside main" << std::endl;
    return 0;
}
```

The object is created when execution reaches its declaration and destroyed when it leaves scope.

## 2. Scope Controls Many Lifetimes

A scope is a block of code surrounded by braces.

```cpp
int main() {
    {
        Tracker session;
    } // session is destroyed here

    return 0;
}
```

This is one reason C++ is powerful: cleanup can be automatic and deterministic.

## 3. Stack Objects

Local variables usually live for the duration of their scope.

```cpp
int main() {
    int amount = 100;
    Tracker session;
    return 0;
}
```

You do not manually delete stack objects. Their destructors run automatically.

Use stack objects by default when:

- The object is small enough.
- Ownership is simple.
- The object should die at the end of the scope.

## 4. Heap Objects

Heap objects live until explicitly released or until an owning smart pointer releases them.

Raw allocation:

```cpp
int* amount = new int{100};
delete amount;
```

The `new` expression creates an object on the heap and returns a pointer.

The `delete` expression destroys the object and releases the memory.

## 5. Raw Pointers

A pointer stores the address of an object.

```cpp
int amount = 100;
int* pointer = &amount;

std::cout << *pointer << std::endl;
```

Important operators:

- `&object`: get address.
- `*pointer`: dereference pointer.
- `nullptr`: pointer that points to nothing.

Raw pointers can be useful for observing or referring, but they do not clearly express ownership.

## 6. The Danger Of Manual `new` And `delete`

Manual memory management is error-prone.

Common bugs:

- Memory leak: allocated memory is never released.
- Dangling pointer: pointer refers to an object that has already died.
- Double delete: the same heap object is deleted twice.
- Missing cleanup after early return or exception.

Example leak:

```cpp
void process_payment() {
    PaymentSession* session = new PaymentSession{};
    // forgot delete
}
```

The fix is not better memory, it is better ownership.

## 7. Ownership

Ownership means responsibility for destroying an object.

Ask:

- Who creates this object?
- Who is allowed to use it?
- Who destroys it?
- Can ownership move?
- Is ownership shared?

Modern C++ answers these questions with types.

## 8. `std::unique_ptr`

Use `std::unique_ptr` when exactly one owner controls an object.

```cpp
#include <memory>

auto session = std::make_unique<PaymentSession>();
```

Key ideas:

- It owns one heap object.
- It automatically deletes the object when it dies.
- It cannot be copied.
- It can be moved.

This is the default smart pointer for ownership.

Payment example:

```cpp
class PaymentProcessor {
public:
    void start_session() {
        session = std::make_unique<PaymentSession>();
    }

private:
    std::unique_ptr<PaymentSession> session;
};
```

The processor owns the session.

## 9. Moving `unique_ptr`

Because only one owner is allowed, `unique_ptr` cannot be copied.

```cpp
auto a = std::make_unique<int>(42);
auto b = std::move(a);
```

After the move:

- `b` owns the object.
- `a` no longer owns it.

You will study move semantics more deeply on Day 6.

## 10. `std::shared_ptr`

Use `std::shared_ptr` when ownership is genuinely shared.

```cpp
auto contract = std::make_shared<EscrowContract>();
auto buyer_view = contract;
auto seller_view = contract;
```

The object is destroyed when the last `shared_ptr` owner is destroyed.

Use shared ownership carefully. If everything is shared, ownership becomes unclear.

## 11. `std::weak_ptr`

Use `std::weak_ptr` to observe an object managed by `shared_ptr` without extending its lifetime.

```cpp
std::weak_ptr<EscrowContract> observer = contract;

if (auto locked = observer.lock()) {
    locked->print();
}
```

`weak_ptr` is useful for:

- Observers.
- Caches.
- Back-references.
- Breaking ownership cycles.

## 12. Ownership Choices

Use this rule of thumb:

- Local object: use stack object.
- Single heap owner: use `std::unique_ptr`.
- Shared lifetime: use `std::shared_ptr`.
- Non-owning observer of shared object: use `std::weak_ptr`.
- Non-owning temporary access: raw pointer or reference may be fine.

## 13. References Vs Pointers

A reference is an alias to an existing object.

```cpp
void print_payment(const PaymentRequest& request);
```

A pointer can point to an object or to nothing.

```cpp
void print_payment(const PaymentRequest* request);
```

Use references when an object must exist. Use pointers when "no object" is a valid possibility.

## 14. Domain Ownership Examples

Stablecoin payment gateway:

- A `PaymentProcessor` owns an active `PaymentSession` with `unique_ptr`.
- A `Ledger` may store completed payments by value.

Messaging app:

- A `Message` owns an attachment with `unique_ptr`.
- A `Conversation` stores many messages.

AI treasury system:

- A `TreasuryAccount` owns one active strategy with `unique_ptr`.
- Dashboards may observe account data without owning it.

Escrow service:

- Buyer and seller views may share an `EscrowContract` with `shared_ptr`.
- Notifications may observe the contract with `weak_ptr`.

Mini game engine:

- A `Scene` owns entities with `unique_ptr`.
- Components may reference entities without owning them.

## 15. Day 5 Mental Model

Ask:

- Where does this object live?
- Who owns it?
- Who is allowed to observe it?
- Can it be null?
- Can ownership move?
- Is shared ownership truly necessary?
- What code guarantees cleanup?

## 16. Domain Mini-Slice

Day 5 feature idea: stablecoin payment session ownership.

Build:

- `PaymentSession`
- `PaymentProcessor`
- `std::unique_ptr<PaymentSession>`

The processor starts a payment session, processes it, and lets automatic destruction clean it up.
