#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

template <typename T>
class Result {
public:
    static Result success(T value) {
        return Result{true, std::move(value), ""};
    }

    static Result failure(std::string error) {
        return Result{false, T{}, std::move(error)};
    }

    bool ok() const {
        return is_ok;
    }

    const T& value() const {
        if (!is_ok) {
            throw std::runtime_error("cannot read value from failed result");
        }

        return stored_value;
    }

    const std::string& error() const {
        return stored_error;
    }

private:
    Result(bool is_ok, T value, std::string error)
        : is_ok{is_ok},
          stored_value{std::move(value)},
          stored_error{std::move(error)} {}

    bool is_ok;
    T stored_value;
    std::string stored_error;
};

struct PaymentReceipt {
    std::string wallet;
    double amount;
    std::string stablecoin;
};

bool is_supported_stablecoin(const std::string& stablecoin) {
    return stablecoin == "USDC" || stablecoin == "USDT";
}

Result<PaymentReceipt> authorize_payment(
    std::string wallet,
    double amount,
    std::string stablecoin
) {
    if (amount <= 0) {
        return Result<PaymentReceipt>::failure("amount must be positive");
    }

    if (!is_supported_stablecoin(stablecoin)) {
        return Result<PaymentReceipt>::failure("unsupported stablecoin");
    }

    PaymentReceipt receipt{std::move(wallet), amount, std::move(stablecoin)};
    return Result<PaymentReceipt>::success(std::move(receipt));
}

void print_result(const Result<PaymentReceipt>& result) {
    if (!result.ok()) {
        std::cout << "Payment failed: " << result.error() << std::endl;
        return;
    }

    const auto& receipt = result.value();
    std::cout << "Payment authorized" << std::endl;
    std::cout << "Wallet: " << receipt.wallet << std::endl;
    std::cout << "Amount: " << receipt.amount << " " << receipt.stablecoin << std::endl;
}

int main() {
    auto success = authorize_payment("wallet-007", 150.0, "USDC");
    auto failure = authorize_payment("wallet-008", -10.0, "USDC");

    print_result(success);
    print_result(failure);

    return 0;
}
