#include <iostream>
#include <vector>

int main() {
    std::vector<double> payments;
    payments.push_back(100.0);
    payments.push_back(250.0);
    payments.push_back(75.0);

    double total = 0.0;

    for (double payment : payments) {
        total += payment;
    }

    std::cout << "Total: " << total << std::endl;
    return 0;
}
