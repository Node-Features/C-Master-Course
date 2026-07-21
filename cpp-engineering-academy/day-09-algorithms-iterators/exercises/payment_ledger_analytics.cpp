#include <algorithm>
#include <iostream>
#include <numeric>
#include <optional>
#include <string>
#include <vector>

struct Payment {
    std::string id;
    std::string wallet;
    double amount;
    std::string stablecoin;
};

std::optional<Payment> find_by_id(const std::vector<Payment>& payments, const std::string& id) {
    auto found = std::find_if(payments.begin(), payments.end(), [&id](const Payment& payment) {
        return payment.id == id;
    });

    if (found == payments.end()) {
        return std::nullopt;
    }

    return *found;
}

int count_by_stablecoin(const std::vector<Payment>& payments, const std::string& stablecoin) {
    return static_cast<int>(std::count_if(payments.begin(), payments.end(), [&stablecoin](const Payment& payment) {
        return payment.stablecoin == stablecoin;
    }));
}

double total_volume(const std::vector<Payment>& payments) {
    return std::accumulate(payments.begin(), payments.end(), 0.0, [](double total, const Payment& payment) {
        return total + payment.amount;
    });
}

void sort_by_amount_desc(std::vector<Payment>& payments) {
    std::sort(payments.begin(), payments.end(), [](const Payment& a, const Payment& b) {
        return a.amount > b.amount;
    });
}

void print_payments(const std::vector<Payment>& payments) {
    for (const auto& payment : payments) {
        std::cout << payment.id << ": " << payment.amount
                  << " " << payment.stablecoin << std::endl;
    }
}

int main() {
    std::vector<Payment> payments{
        Payment{"pay-001", "wallet-001", 100.0, "USDC"},
        Payment{"pay-002", "wallet-002", 250.0, "USDT"},
        Payment{"pay-003", "wallet-003", 500.0, "USDC"}
    };

    sort_by_amount_desc(payments);

    std::cout << "Sorted payments:" << std::endl;
    print_payments(payments);

    auto found = find_by_id(payments, "pay-002");

    if (found) {
        std::cout << "Found pay-002: " << found->amount
                  << " " << found->stablecoin << std::endl;
    }

    std::cout << "USDC count: " << count_by_stablecoin(payments, "USDC") << std::endl;
    std::cout << "Total volume: " << total_volume(payments) << std::endl;

    return 0;
}
