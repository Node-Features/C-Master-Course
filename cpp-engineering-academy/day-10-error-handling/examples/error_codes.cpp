#include <iostream>
#include <string>

enum class PaymentError {
    none,
    invalid_amount,
    unsupported_stablecoin
};

std::string to_string(PaymentError error) {
    if (error == PaymentError::none) {
        return "none";
    }

    if (error == PaymentError::invalid_amount) {
        return "invalid amount";
    }

    return "unsupported stablecoin";
}

PaymentError validate_payment(double amount, const std::string& stablecoin) {
    if (amount <= 0) {
        return PaymentError::invalid_amount;
    }

    if (stablecoin != "USDC" && stablecoin != "USDT") {
        return PaymentError::unsupported_stablecoin;
    }

    return PaymentError::none;
}

int main() {
    PaymentError error = validate_payment(-10.0, "USDC");
    std::cout << to_string(error) << std::endl;
    return 0;
}
