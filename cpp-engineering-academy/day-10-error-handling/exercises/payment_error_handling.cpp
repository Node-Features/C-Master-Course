#include <iostream>
#include <stdexcept>
#include <string>

class Wallet {
public:
    Wallet(std::string id, double balance)
        : id{id}, balance{balance} {
        if (balance < 0) {
            throw std::invalid_argument("wallet balance cannot be negative");
        }
    }

    const std::string& get_id() const noexcept {
        return id;
    }

    double get_balance() const noexcept {
        return balance;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw std::runtime_error("insufficient wallet balance");
        }

        balance -= amount;
    }

private:
    std::string id;
    double balance;
};

struct PaymentReceipt {
    std::string wallet_id;
    double amount;
    std::string stablecoin;
};

void validate_stablecoin(const std::string& stablecoin) {
    if (stablecoin != "USDC" && stablecoin != "USDT") {
        throw std::invalid_argument("unsupported stablecoin: " + stablecoin);
    }
}

PaymentReceipt authorize_payment(Wallet& wallet, double amount, const std::string& stablecoin) {
    if (amount <= 0) {
        throw std::invalid_argument("amount must be positive");
    }

    validate_stablecoin(stablecoin);
    wallet.withdraw(amount);

    return PaymentReceipt{wallet.get_id(), amount, stablecoin};
}

void run_payment(Wallet& wallet, double amount, const std::string& stablecoin) {
    try {
        PaymentReceipt receipt = authorize_payment(wallet, amount, stablecoin);
        std::cout << "Payment authorized: " << receipt.amount
                  << " " << receipt.stablecoin
                  << " from " << receipt.wallet_id << std::endl;
    } catch (const std::exception& error) {
        std::cout << "Payment failed: " << error.what() << std::endl;
    }
}

int main() {
    Wallet wallet{"wallet-010", 150.0};

    run_payment(wallet, 100.0, "USDC");
    run_payment(wallet, -10.0, "USDC");
    run_payment(wallet, 10.0, "BTC");
    run_payment(wallet, 100.0, "USDT");

    return 0;
}
