#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> stablecoins{"USDC", "USDT", "DAI"};

    auto found = std::find(stablecoins.begin(), stablecoins.end(), "USDC");

    if (found != stablecoins.end()) {
        std::cout << "Found: " << *found << std::endl;
    }

    return 0;
}
