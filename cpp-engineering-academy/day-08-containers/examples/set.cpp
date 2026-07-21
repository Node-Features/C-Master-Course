#include <iostream>
#include <set>
#include <string>

int main() {
    std::set<std::string> supported;
    supported.insert("USDC");
    supported.insert("USDT");
    supported.insert("USDC");

    std::cout << "Supported assets:" << std::endl;

    for (const auto& asset : supported) {
        std::cout << asset << std::endl;
    }

    std::cout << "USDC supported: " << supported.contains("USDC") << std::endl;
    return 0;
}
