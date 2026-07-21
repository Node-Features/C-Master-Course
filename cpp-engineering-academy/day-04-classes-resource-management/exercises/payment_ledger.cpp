#include <iostream>
#include <stdexcept>

class PaymentLedger {
public:
    PaymentLedger(int capacity)
        : capacity{capacity}, payment_count{0}, payments{new double[capacity]} {
        if (capacity <= 0) {
            throw std::invalid_argument("capacity must be positive");
        }
    }

    ~PaymentLedger() {
        delete[] payments;
        std::cout << "Ledger destroyed" << std::endl;
    }

    bool add_payment(double amount) {
        if (amount <= 0) {
            std::cout << "Rejected payment: " << amount << std::endl;
            return false;
        }

        if (payment_count >= capacity) {
            std::cout << "Ledger is full" << std::endl;
            return false;
        }

        payments[payment_count] = amount;
        ++payment_count;

        std::cout << "Payment added: " << amount << std::endl;
        return true;
    }

    double total() const {
        double sum = 0.0;

        for (int i = 0; i < payment_count; ++i) {
            sum += payments[i];
        }

        return sum;
    }

    int count() const {
        return payment_count;
    }

    void print() const {
        for (int i = 0; i < payment_count; ++i) {
            std::cout << "Payment[" << i << "]: " << payments[i] << std::endl;
        }
    }

private:
    int capacity;
    int payment_count;
    double* payments;
};

int main() {
    PaymentLedger ledger{3};

    ledger.add_payment(100.0);
    ledger.add_payment(250.0);
    ledger.add_payment(-5.0);

    ledger.print();

    std::cout << "Total volume: " << ledger.total() << std::endl;
    std::cout << "Payment count: " << ledger.count() << std::endl;

    return 0;
}
