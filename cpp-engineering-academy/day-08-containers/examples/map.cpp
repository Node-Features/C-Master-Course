#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, double> balances;
    balances["USDC"] = 500.0;
    balances["USDT"] = 250.0;

    for (const auto& [asset, balance] : balances) {
        std::cout << asset << ": " << balance << std::endl;
    }

    return 0;
}
