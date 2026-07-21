#include <iostream>
#include <string>

struct Stablecoin {
    std::string symbol;
    std::string network;
};

enum class PaymentStatus {
    pending,
    settled,
    failed
};

std::string to_string(PaymentStatus status) {
    if (status == PaymentStatus::pending) {
        return "pending";
    }

    if (status == PaymentStatus::settled) {
        return "settled";
    }

    return "failed";
}

class PaymentRequest {
public:
    PaymentRequest(std::string wallet, double amount, Stablecoin stablecoin, PaymentStatus status)
        : wallet{wallet}, amount{amount}, stablecoin{stablecoin}, status{status} {}

    double fee(double fee_rate) const {
        return amount * fee_rate;
    }

    double settlement(double fee_rate) const {
        return amount - fee(fee_rate);
    }

    void print(double fee_rate) const {
        std::cout << "Wallet: " << wallet << std::endl;
        std::cout << "Asset: " << stablecoin.symbol << " on " << stablecoin.network << std::endl;
        std::cout << "Amount: " << amount << std::endl;
        std::cout << "Fee: " << fee(fee_rate) << std::endl;
        std::cout << "Settlement: " << settlement(fee_rate) << std::endl;
        std::cout << "Status: " << to_string(status) << std::endl;
    }

private:
    std::string wallet;
    double amount;
    Stablecoin stablecoin;
    PaymentStatus status;
};

int main() {
    Stablecoin usdc{"USDC", "Solana"};
    PaymentRequest request{"wallet-003", 500.0, usdc, PaymentStatus::pending};

    request.print(0.015);

    return 0;
}
