#include <iostream>
#include <optional>
#include <string>
#include <unordered_map>

struct Payment {
    std::string id;
    double amount;
};

class PaymentRepository {
public:
    virtual ~PaymentRepository() = default;
    virtual void save(Payment payment) = 0;
    virtual std::optional<Payment> find_by_id(const std::string& id) const = 0;
};

class InMemoryPaymentRepository : public PaymentRepository {
public:
    void save(Payment payment) override {
        payments[payment.id] = payment;
    }

    std::optional<Payment> find_by_id(const std::string& id) const override {
        auto found = payments.find(id);

        if (found == payments.end()) {
            return std::nullopt;
        }

        return found->second;
    }

private:
    std::unordered_map<std::string, Payment> payments;
};

int main() {
    InMemoryPaymentRepository repository;
    repository.save(Payment{"pay-601", 99.0});

    auto payment = repository.find_by_id("pay-601");

    if (payment) {
        std::cout << payment->id << ": " << payment->amount << std::endl;
    }

    return 0;
}
