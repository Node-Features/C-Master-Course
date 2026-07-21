#include <iostream>
#include <string>

struct PaymentRequest {
    std::string wallet;
    double amount;
    std::string stablecoin;
};

struct ValidationResult {
    bool ok;
    std::string error;
};

ValidationResult validate(const PaymentRequest& request) {
    if (request.wallet.empty()) {
        return {false, "wallet is required"};
    }

    if (request.amount <= 0) {
        return {false, "amount must be positive"};
    }

    if (request.stablecoin != "USDC" && request.stablecoin != "USDT") {
        return {false, "unsupported stablecoin"};
    }

    return {true, ""};
}

int main() {
    PaymentRequest request{"wallet-001", -5.0, "USDC"};
    ValidationResult result = validate(request);

    if (!result.ok) {
        std::cout << "{\"error\":\"" << result.error << "\"}" << std::endl;
    }

    return 0;
}
