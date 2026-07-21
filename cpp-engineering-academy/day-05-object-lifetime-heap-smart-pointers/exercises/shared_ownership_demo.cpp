#include <iostream>
#include <memory>
#include <string>

class EscrowContract {
public:
    EscrowContract(std::string id) : id{id} {
        std::cout << "escrow created" << std::endl;
    }

    ~EscrowContract() {
        std::cout << "escrow destroyed" << std::endl;
    }

    void print() const {
        std::cout << "Escrow contract: " << id << std::endl;
    }

private:
    std::string id;
};

int main() {
    auto buyer_view = std::make_shared<EscrowContract>("escrow-001");
    std::cout << "owners: " << buyer_view.use_count() << std::endl;

    {
        auto seller_view = buyer_view;
        seller_view->print();
        std::cout << "owners: " << buyer_view.use_count() << std::endl;
    }

    std::cout << "owners: " << buyer_view.use_count() << std::endl;
    return 0;
}
