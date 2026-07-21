#include <iostream>
#include <string>
#include <vector>

struct Position {
    std::string asset;
    double value;
    double risk_score;
};

struct Recommendation {
    std::string action;
    bool requires_human_review;
};

Recommendation recommend(const std::vector<Position>& positions) {
    double total = 0.0;
    double weighted_risk = 0.0;

    for (const auto& position : positions) {
        total += position.value;
        weighted_risk += position.value * position.risk_score;
    }

    double portfolio_risk = weighted_risk / total;

    if (portfolio_risk > 65.0) {
        return {"Increase stablecoin reserve and reduce volatile exposure", true};
    }

    if (portfolio_risk > 35.0) {
        return {"Hold current allocation but monitor volatility", true};
    }

    return {"Portfolio risk is acceptable", false};
}

int main() {
    std::vector<Position> positions{
        {"USDC", 50000.0, 5.0},
        {"ETH", 25000.0, 75.0},
        {"SOL", 15000.0, 80.0}
    };

    Recommendation result = recommend(positions);

    std::cout << "Recommendation: " << result.action << std::endl;
    std::cout << "Human review: " << result.requires_human_review << std::endl;

    return 0;
}
