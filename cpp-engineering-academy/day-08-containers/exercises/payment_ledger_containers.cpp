#include <iostream>
#include <optional>
#include <set>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

struct Payment {
    std::string id;
    std::string wallet;
    double amount;
    std::string stablecoin;
};

class PaymentLedger {
public:
    PaymentLedger()
        : supported_stablecoins{"USDC", "USDT"} {}

    bool add_payment(Payment payment) {
        if (!is_supported(payment.stablecoin)) {
            std::cout << "Rejected unsupported stablecoin: " << payment.stablecoin << std::endl;
            return false;
        }

        std::string id = payment.id;
        payments_by_id.emplace(id, payment);
        payments.push_back(std::move(payment));

        std::cout << "Payment stored: " << id << std::endl;
        return true;
    }

    std::optional<Payment> find_by_id(const std::string& id) const {
        auto found = payments_by_id.find(id);

        if (found == payments_by_id.end()) {
            return std::nullopt;
        }

        return found->second;
    }

    double total() const {
        double sum = 0.0;

        for (const auto& payment : payments) {
            sum += payment.amount;
        }

        return sum;
    }

    void print_all() const {
        for (const auto& payment : payments) {
            std::cout << payment.id << ": " << payment.amount
                      << " " << payment.stablecoin
                      << " from " << payment.wallet << std::endl;
        }
    }

private:
    bool is_supported(const std::string& stablecoin) const {
        return supported_stablecoins.contains(stablecoin);
    }

    std::vector<Payment> payments;
    std::unordered_map<std::string, Payment> payments_by_id;
    std::set<std::string> supported_stablecoins;
};

int main() {
    PaymentLedger ledger;

    ledger.add_payment(Payment{"pay-001", "wallet-001", 100.0, "USDC"});
    ledger.add_payment(Payment{"pay-002", "wallet-002", 250.0, "USDT"});
    ledger.add_payment(Payment{"pay-003", "wallet-003", 50.0, "BTC"});

    ledger.print_all();
    std::cout << "Ledger total: " << ledger.total() << std::endl;

    auto found = ledger.find_by_id("pay-002");

    if (found) {
        std::cout << "Found payment pay-002: " << found->amount
                  << " " << found->stablecoin << std::endl;
    }

    return 0;
}
