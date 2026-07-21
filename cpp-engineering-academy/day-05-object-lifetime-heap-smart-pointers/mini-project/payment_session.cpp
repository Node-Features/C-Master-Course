#include <iostream>
#include <memory>
#include <string>

class PaymentSession {
public:
    PaymentSession(std::string customer_wallet, double amount, std::string stablecoin)
        : customer_wallet{customer_wallet}, amount{amount}, stablecoin{stablecoin} {
        std::cout << "Payment session created" << std::endl;
    }

    ~PaymentSession() {
        std::cout << "Payment session destroyed" << std::endl;
    }

    void process() const {
        std::cout << "Processing " << amount << " " << stablecoin
                  << " from " << customer_wallet << std::endl;
        std::cout << "Status: settled" << std::endl;
    }

private:
    std::string customer_wallet;
    double amount;
    std::string stablecoin;
};

class PaymentProcessor {
public:
    void start_session(std::string customer_wallet, double amount, std::string stablecoin) {
        active_session = std::make_unique<PaymentSession>(customer_wallet, amount, stablecoin);
    }

    void process_active_session() const {
        if (active_session) {
            active_session->process();
        }
    }

private:
    std::unique_ptr<PaymentSession> active_session;
};

int main() {
    PaymentProcessor processor;
    processor.start_session("customer-wallet-001", 25.00, "USDC");
    processor.process_active_session();

    return 0;
}
