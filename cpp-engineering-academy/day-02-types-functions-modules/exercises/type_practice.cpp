#include <iostream>
#include <string>

int main() {
    std::string wallet = "wallet-002";
    std::string stablecoin = "USDC";
    double amount = 250.0;
    const double fee_rate = 0.015;
    int confirmations = 12;
    bool settled = false;

    std::cout << "Wallet: " << wallet << std::endl;
    std::cout << "Stablecoin: " << stablecoin << std::endl;
    std::cout << "Amount: " << amount << std::endl;
    std::cout << "Fee rate: " << fee_rate << std::endl;
    std::cout << "Confirmations: " << confirmations << std::endl;
    std::cout << "Settled: " << settled << std::endl;

    return 0;
}
