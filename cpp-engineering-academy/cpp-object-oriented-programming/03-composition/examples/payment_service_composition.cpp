#include <iostream>
#include <string>
#include <vector>

struct Payment {
    std::string wallet;
    double amount;
    std::string stablecoin;
};

class PaymentValidator {
public:
    bool valid(const Payment& payment) const {
        return payment.amount > 0 && (payment.stablecoin == "USDC" || payment.stablecoin == "USDT");
    }
};

class PaymentLedger {
public:
    void record(Payment payment) {
        payments.push_back(payment);
    }

    void print() const {
        for (const auto& payment : payments) {
            std::cout << payment.amount << " " << payment.stablecoin
                      << " from " << payment.wallet << std::endl;
        }
    }

private:
    std::vector<Payment> payments;
};

class PaymentService {
public:
    bool authorize(Payment payment) {
        if (!validator.valid(payment)) {
            return false;
        }

        ledger.record(payment);
        return true;
    }

    void print_ledger() const {
        ledger.print();
    }

private:
    PaymentValidator validator;
    PaymentLedger ledger;
};

int main() {
    PaymentService service;
    service.authorize(Payment{"wallet-301", 125.0, "USDC"});
    service.print_ledger();

    return 0;
}
