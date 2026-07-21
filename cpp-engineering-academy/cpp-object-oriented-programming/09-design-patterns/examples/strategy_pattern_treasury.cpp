#include <iostream>
#include <memory>
#include <string>

class AllocationStrategy {
public:
    virtual ~AllocationStrategy() = default;
    virtual std::string allocation() const = 0;
};

class DefensiveAllocation : public AllocationStrategy {
public:
    std::string allocation() const override {
        return "80% stable reserves, 20% operating liquidity";
    }
};

class BalancedAllocation : public AllocationStrategy {
public:
    std::string allocation() const override {
        return "50% stable reserves, 30% yield, 20% operating liquidity";
    }
};

class TreasuryEngine {
public:
    TreasuryEngine(std::unique_ptr<AllocationStrategy> strategy)
        : strategy{std::move(strategy)} {}

    void print_recommendation() const {
        std::cout << strategy->allocation() << std::endl;
    }

private:
    std::unique_ptr<AllocationStrategy> strategy;
};

int main() {
    TreasuryEngine engine{std::make_unique<BalancedAllocation>()};
    engine.print_recommendation();

    return 0;
}
