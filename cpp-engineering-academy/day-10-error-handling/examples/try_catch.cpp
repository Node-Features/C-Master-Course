#include <iostream>
#include <stdexcept>

void send_message(const std::string& body) {
    if (body.empty()) {
        throw std::invalid_argument("message body cannot be empty");
    }

    std::cout << "message sent" << std::endl;
}

int main() {
    try {
        send_message("");
    } catch (const std::invalid_argument& error) {
        std::cout << "Delivery failed: " << error.what() << std::endl;
    }

    return 0;
}
