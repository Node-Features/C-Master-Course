#include <iostream>

class BankAccount {
public:
    BankAccount(double opening_balance)
        : balance{opening_balance} {}

    void deposit(double amount) {
        balance += amount;
    }

    bool withdraw(double amount) {
        if (amount > balance) {
            return false;
        }

        balance -= amount;
        return true;
    }

    double get_balance() const {
        return balance;
    }

private:
    double balance;
};

int main() {
    BankAccount account{100.0};
    account.deposit(50.0);
    account.withdraw(25.0);

    std::cout << "Balance: " << account.get_balance() << std::endl;
    return 0;
}
