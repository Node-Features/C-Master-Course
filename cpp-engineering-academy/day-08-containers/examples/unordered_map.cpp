#include <iostream>
#include <string>
#include <unordered_map>

int main() {
    std::unordered_map<std::string, double> payment_amounts;
    payment_amounts["pay-001"] = 100.0;
    payment_amounts["pay-002"] = 250.0;

    auto found = payment_amounts.find("pay-002");

    if (found != payment_amounts.end()) {
        std::cout << found->first << ": " << found->second << std::endl;
    }

    return 0;
}
