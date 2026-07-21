#include <iostream>
#include <stdexcept>
#include <string>

enum class EscrowStatus {
    created,
    funded,
    released,
    disputed
};

std::string to_string(EscrowStatus status) {
    if (status == EscrowStatus::created) {
        return "created";
    }

    if (status == EscrowStatus::funded) {
        return "funded";
    }

    if (status == EscrowStatus::released) {
        return "released";
    }

    return "disputed";
}

class EscrowContract {
public:
    EscrowContract(std::string id, std::string buyer, std::string seller, double amount)
        : id{id}, buyer{buyer}, seller{seller}, amount{amount}, status{EscrowStatus::created} {
        if (amount <= 0) {
            throw std::invalid_argument("escrow amount must be positive");
        }
    }

    void fund() {
        if (status != EscrowStatus::created) {
            throw std::runtime_error("only created escrow can be funded");
        }

        status = EscrowStatus::funded;
    }

    void release() {
        if (status != EscrowStatus::funded) {
            throw std::runtime_error("only funded escrow can be released");
        }

        status = EscrowStatus::released;
    }

    void print() const {
        std::cout << "Escrow: " << id << std::endl;
        std::cout << buyer << " -> " << seller << std::endl;
        std::cout << "Amount: " << amount << std::endl;
        std::cout << "Status: " << to_string(status) << std::endl;
    }

private:
    std::string id;
    std::string buyer;
    std::string seller;
    double amount;
    EscrowStatus status;
};

int main() {
    EscrowContract contract{"escrow-1001", "buyer-1", "seller-1", 500.0};
    contract.fund();
    contract.release();
    contract.print();

    return 0;
}
