#include <iostream>
#include <string>
#include <vector>

struct TreasuryPosition {
    std::string asset;
    double exposure;
    double volatility_score;
};

std::string classify_risk(const TreasuryPosition& position) {
    double risk_score = position.exposure * 0.6 + position.volatility_score * 0.4;

    if (risk_score >= 70.0) {
        return "high";
    }

    if (risk_score >= 35.0) {
        return "medium";
    }

    return "low";
}

int main() {
    std::vector<TreasuryPosition> positions{
        {"USDC", 20.0, 5.0},
        {"ETH", 80.0, 75.0},
        {"SOL", 50.0, 60.0}
    };

    for (const auto& position : positions) {
        std::cout << position.asset << " risk: "
                  << classify_risk(position) << std::endl;
    }

    return 0;
}
