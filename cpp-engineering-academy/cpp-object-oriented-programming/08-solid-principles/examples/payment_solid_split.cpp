#include <iostream>
#include <stdexcept>
#include <string>

struct Payment {
    std::string wallet;
    double amount;
    std::string stablecoin;
};

class PaymentValidator {
public:
    void validate(const Payment& payment) const {
        if (payment.amount <= 0) {
            throw std::invalid_argument("amount must be positive");
        }
    }
};

class PaymentAuthorizer {
public:
    bool authorize(const Payment& payment) const {
        return payment.stablecoin == "USDC" || payment.stablecoin == "USDT";
    }
};

class PaymentNotifier {
public:
    void notify(const Payment& payment) const {
        std::cout << "Payment accepted: " << payment.amount
                  << " " << payment.stablecoin << std::endl;
    }
};

class PaymentService {
public:
    void process(const Payment& payment) const {
        validator.validate(payment);

        if (!authorizer.authorize(payment)) {
            std::cout << "Unsupported stablecoin" << std::endl;
            return;
        }

        notifier.notify(payment);
    }

private:
    PaymentValidator validator;
    PaymentAuthorizer authorizer;
    PaymentNotifier notifier;
};

int main() {
    PaymentService service;
    service.process(Payment{"wallet-801", 60.0, "USDC"});

    return 0;
}
