#include <iostream>
#include <stdexcept>

double require_positive(double amount) {
    if (amount <= 0) {
        throw std::invalid_argument("amount must be positive");
    }

    return amount;
}

int main() {
    std::cout << require_positive(100.0) << std::endl;
    return 0;
}
