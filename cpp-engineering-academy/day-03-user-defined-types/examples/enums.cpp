#include <iostream>

enum class Level {
    beginner,
    intermediate,
    advanced
};

int main() {
    Level level = Level::beginner;
    std::cout << static_cast<int>(level) << std::endl;
    return 0;
}
