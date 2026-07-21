#include <iostream>

class Logger {
public:
    Logger() {
        std::cout << "constructed" << std::endl;
    }

    ~Logger() {
        std::cout << "destroyed" << std::endl;
    }
};

int main() {
    Logger logger;
    return 0;
}
