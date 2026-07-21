#include <iostream>
#include <string>
#include <vector>

class PaymentBatch {
public:
    void add(std::string wallet) {
        wallets.push_back(std::move(wallet));
    }

    void print() const {
        for (const auto& wallet : wallets) {
            std::cout << wallet << std::endl;
        }
    }

private:
    std::vector<std::string> wallets;
};

int main() {
    PaymentBatch batch;
    batch.add("wallet-001");
    batch.add("wallet-002");
    batch.print();

    return 0;
}
