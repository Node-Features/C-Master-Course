#include <iostream>
#include <stdexcept>

double divide(double numerator, double denominator) {
    if (denominator == 0.0) {
        throw std::invalid_argument("denominator cannot be zero");
    }

    return numerator / denominator;
}

int main() {
    try {
        std::cout << divide(10.0, 2.0) << std::endl;
        std::cout << divide(10.0, 0.0) << std::endl;
    } catch (const std::invalid_argument& error) {
        std::cout << "Division failed: " << error.what() << std::endl;
    }

    return 0;
}
