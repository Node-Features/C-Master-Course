#include <iostream>
#include <string>

double calculate_fee(double amount, double fee_rate) {
    return amount * fee_rate;
}

double calculate_settlement(double amount, double fee) {
    return amount - fee;
}

bool is_supported_stablecoin(const std::string& symbol) {
    return symbol == "USDC" || symbol == "USDT";
}

void print_receipt(
    const std::string& merchant,
    const std::string& wallet,
    const std::string& stablecoin,
    double amount,
    double fee,
    double settlement,
    bool supported
) {
    std::cout << "Merchant: " << merchant << std::endl;
    std::cout << "Wallet: " << wallet << std::endl;
    std::cout << "Asset: " << stablecoin << std::endl;
    std::cout << "Amount: " << amount << std::endl;
    std::cout << "Fee: " << fee << std::endl;
    std::cout << "Settlement: " << settlement << std::endl;
    std::cout << "Supported: " << supported << std::endl;
}

int main() {
    const std::string merchant = "Cpp Academy Store";
    std::string wallet = "wallet-002";
    std::string stablecoin = "USDC";
    double amount = 250.0;
    const double fee_rate = 0.015;

    auto fee = calculate_fee(amount, fee_rate);
    auto settlement = calculate_settlement(amount, fee);
    auto supported = is_supported_stablecoin(stablecoin);

    print_receipt(merchant, wallet, stablecoin, amount, fee, settlement, supported);

    return 0;
}
