#include <iostream>
#include <string>

class PaymentRepository {
public:
    void save(const std::string& payment_id) const {
        std::cout << "Saving payment " << payment_id << std::endl;
    }
};

class PostgresPaymentRepository : public PaymentRepository {
public:
    void connect() const {
        std::cout << "Connected to PostgreSQL" << std::endl;
    }
};

int main() {
    PostgresPaymentRepository repository;
    repository.connect();
    repository.save("pay-401");

    return 0;
}
