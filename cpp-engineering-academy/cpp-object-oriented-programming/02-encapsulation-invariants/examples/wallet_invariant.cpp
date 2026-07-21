#include <iostream>
#include <stdexcept>
#include <string>

class Wallet {
public:
    Wallet(std::string id, double balance) : id{id}, balance{balance} {
        if (balance < 0) {
            throw std::invalid_argument("balance cannot be negative");
        }
    }

    void deposit(double amount) {
        if (amount <= 0) {
            throw std::invalid_argument("deposit must be positive");
        }

        balance += amount;
    }

    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance) {
            return false;
        }

        balance -= amount;
        return true;
    }

    void print() const {
        std::cout << id << " balance: " << balance << std::endl;
    }

private:
    std::string id;
    double balance;
};

int main() {
    Wallet wallet{"wallet-201", 100.0};
    wallet.withdraw(35.0);
    wallet.deposit(10.0);
    wallet.print();

    return 0;
}
