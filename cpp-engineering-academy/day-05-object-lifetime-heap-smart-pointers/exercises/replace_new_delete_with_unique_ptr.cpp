#include <iostream>
#include <memory>

class PaymentSession {
public:
    PaymentSession(double amount) : amount{amount} {
        std::cout << "session created" << std::endl;
    }

    ~PaymentSession() {
        std::cout << "session destroyed" << std::endl;
    }

    void process() const {
        std::cout << "processing payment: " << amount << std::endl;
    }

private:
    double amount;
};

int main() {
    auto session = std::make_unique<PaymentSession>(150.0);
    session->process();

    return 0;
}
