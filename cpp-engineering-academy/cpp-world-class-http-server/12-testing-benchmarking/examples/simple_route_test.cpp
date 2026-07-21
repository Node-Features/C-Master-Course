#include <iostream>
#include <stdexcept>
#include <string>

struct Response {
    int status;
    std::string body;
};

Response health_handler() {
    return {200, "ok"};
}

void assert_true(bool condition, const std::string& message) {
    if (!condition) {
        throw std::runtime_error("test failed: " + message);
    }
}

int main() {
    Response response = health_handler();

    assert_true(response.status == 200, "health status should be 200");
    assert_true(response.body == "ok", "health body should be ok");

    std::cout << "all tests passed" << std::endl;
    return 0;
}
