#include <iostream>
#include <memory>
#include <string>
#include <vector>

class PaymentSession {
public:
    PaymentSession(std::string wallet, double amount, std::string stablecoin)
        : wallet{wallet}, amount{amount}, stablecoin{stablecoin} {}

    void settle() const {
        std::cout << "Settled " << amount << " " << stablecoin
                  << " for wallet " << wallet << std::endl;
    }

private:
    std::string wallet;
    double amount;
    std::string stablecoin;
};

class PaymentGateway {
public:
    void create_session(std::string wallet, double amount, std::string stablecoin) {
        active_session = std::make_unique<PaymentSession>(wallet, amount, stablecoin);
    }

    void settle_active_session() const {
        if (active_session) {
            active_session->settle();
        }
    }

private:
    std::unique_ptr<PaymentSession> active_session;
};

int main() {
    PaymentGateway gateway;
    gateway.create_session("merchant-customer-wallet", 50.00, "USDC");
    gateway.settle_active_session();

    return 0;
}
