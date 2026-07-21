#include <algorithm>
#include <iostream>
#include <ranges>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> stablecoins{"USDT", "USDC", "DAI"};

    std::ranges::sort(stablecoins);

    auto found = std::ranges::find(stablecoins, "USDC");

    if (found != stablecoins.end()) {
        std::cout << "Found: " << *found << std::endl;
    }

    return 0;
}
