#include <iostream>
#include <string>

struct Request {
    std::string api_key;
};

bool authenticate(const Request& request, const std::string& expected_key) {
    return !request.api_key.empty() && request.api_key == expected_key;
}

int main() {
    Request request{"secret-dev-key"};

    if (!authenticate(request, "secret-dev-key")) {
        std::cout << "401 unauthorized" << std::endl;
        return 0;
    }

    std::cout << "authenticated" << std::endl;
    return 0;
}
