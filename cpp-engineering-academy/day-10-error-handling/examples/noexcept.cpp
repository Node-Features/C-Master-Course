#include <iostream>

class PaymentCounter {
public:
    void increment() noexcept {
        ++payment_count;
    }

    int count() const noexcept {
        return payment_count;
    }

private:
    int payment_count{0};
};

int main() {
    PaymentCounter counter;
    counter.increment();

    std::cout << counter.count() << std::endl;
    return 0;
}
