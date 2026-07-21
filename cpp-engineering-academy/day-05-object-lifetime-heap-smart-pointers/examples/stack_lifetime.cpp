#include <iostream>

class Tracker {
public:
    Tracker() {
        std::cout << "created" << std::endl;
    }

    ~Tracker() {
        std::cout << "destroyed" << std::endl;
    }
};

int main() {
    Tracker tracker;
    std::cout << "inside main" << std::endl;
    return 0;
}
