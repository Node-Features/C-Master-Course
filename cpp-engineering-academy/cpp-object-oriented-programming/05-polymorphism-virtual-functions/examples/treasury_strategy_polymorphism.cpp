#include <iostream>
#include <memory>
#include <string>
#include <vector>

class TreasuryStrategy {
public:
    virtual ~TreasuryStrategy() = default;
    virtual std::string recommend() const = 0;
};

class ConservativeStrategy : public TreasuryStrategy {
public:
    std::string recommend() const override {
        return "Hold 70% USDC reserve";
    }
};

class GrowthStrategy : public TreasuryStrategy {
public:
    std::string recommend() const override {
        return "Allocate 40% to yield opportunities";
    }
};

int main() {
    std::vector<std::unique_ptr<TreasuryStrategy>> strategies;
    strategies.push_back(std::make_unique<ConservativeStrategy>());
    strategies.push_back(std::make_unique<GrowthStrategy>());

    for (const auto& strategy : strategies) {
        std::cout << strategy->recommend() << std::endl;
    }

    return 0;
}
