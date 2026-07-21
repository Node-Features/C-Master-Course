#include <iostream>
#include <string>
#include <utility>

int main() {
    std::string source = "large-payment-payload";
    std::string destination = std::move(source);

    std::cout << "destination: " << destination << std::endl;
    std::cout << "source is still valid after move" << std::endl;

    return 0;
}
