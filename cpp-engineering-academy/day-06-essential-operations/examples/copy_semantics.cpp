#include <iostream>

class Payment {
public:
    Payment(double amount) : amount{amount} {}

    Payment(const Payment& other) : amount{other.amount} {
        std::cout << "Payment copied" << std::endl;
    }

    double get_amount() const {
        return amount;
    }

private:
    double amount;
};

int main() {
    Payment original{100.0};
    Payment copy{original};

    std::cout << copy.get_amount() << std::endl;
    return 0;
}
