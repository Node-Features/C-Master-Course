#include <iostream>
#include <string>
#include <vector>

struct Payment {
    std::string id;
    double amount;
};

class PaymentRepository {
public:
    virtual ~PaymentRepository() = default;
    virtual void save(const Payment& payment) = 0;
};

class FakePaymentRepository : public PaymentRepository {
public:
    void save(const Payment& payment) override {
        saved.push_back(payment);
        std::cout << "Saved payment in fake repository: " << payment.id << std::endl;
    }

private:
    std::vector<Payment> saved;
};

class PaymentService {
public:
    PaymentService(PaymentRepository& repository) : repository{repository} {}

    void authorize(Payment payment) {
        repository.save(payment);
    }

private:
    PaymentRepository& repository;
};

int main() {
    FakePaymentRepository repository;
    PaymentService service{repository};
    service.authorize(Payment{"pay-701", 150.0});

    return 0;
}
