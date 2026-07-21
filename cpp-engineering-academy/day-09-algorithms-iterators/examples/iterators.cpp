#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> stablecoins{"USDC", "USDT", "DAI"};

    for (auto it = stablecoins.begin(); it != stablecoins.end(); ++it) {
        std::cout << *it << std::endl;
    }

    return 0;
}
