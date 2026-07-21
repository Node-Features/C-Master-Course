#include <iostream>
#include <optional>
#include <string>

struct Payment {
    std::string id;
    double amount;
};

class PaymentRepository {
public:
    virtual ~PaymentRepository() = default;
    virtual void insert(const Payment& payment) = 0;
    virtual std::optional<Payment> find_by_id(const std::string& id) = 0;
};

class FakePaymentRepository : public PaymentRepository {
public:
    void insert(const Payment& payment) override {
        saved = payment;
        std::cout << "Inserted payment into fake database: " << payment.id << std::endl;
    }

    std::optional<Payment> find_by_id(const std::string& id) override {
        if (saved && saved->id == id) {
            return saved;
        }

        return std::nullopt;
    }

private:
    std::optional<Payment> saved;
};

int main() {
    FakePaymentRepository repository;
    repository.insert(Payment{"pay-001", 100.0});

    auto payment = repository.find_by_id("pay-001");
    if (payment) {
        std::cout << payment->amount << std::endl;
    }

    return 0;
}
