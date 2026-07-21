#include <iostream>
#include <string>

double calculate_fee(double amount, double fee_rate) {
    return amount * fee_rate;
}

double calculate_settlement(double amount, double fee) {
    return amount - fee;
}

int main() {
    std::string merchant = "Cpp Academy Store";
    std::string customer_wallet = "wallet-001";
    std::string stablecoin = "USDC";
    double amount = 100.0;
    double fee_rate = 0.015;
    bool settled = false;

    double fee = calculate_fee(amount, fee_rate);
    double settlement = calculate_settlement(amount, fee);

    std::cout << "Merchant: " << merchant << std::endl;
    std::cout << "Customer wallet: " << customer_wallet << std::endl;
    std::cout << "Payment: " << amount << " " << stablecoin << std::endl;
    std::cout << "Fee: " << fee << " " << stablecoin << std::endl;
    std::cout << "Settlement: " << settlement << " " << stablecoin << std::endl;
    std::cout << "Settled: " << settled << std::endl;

    return 0;
}
