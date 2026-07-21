#include <iostream>
#include <string>

class PaymentRequest {
public:
    PaymentRequest(std::string wallet, double amount, std::string stablecoin)
        : wallet{wallet}, amount{amount}, stablecoin{stablecoin} {}

    void print() const {
        std::cout << "Wallet: " << wallet << std::endl;
        std::cout << "Amount: " << amount << " " << stablecoin << std::endl;
    }

private:
    std::string wallet;
    double amount;
    std::string stablecoin;
};

int main() {
    PaymentRequest request{"wallet-101", 75.0, "USDC"};
    request.print();

    return 0;
}
