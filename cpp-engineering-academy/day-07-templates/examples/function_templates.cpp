#include <iostream>
#include <string>

template <typename T>
T max_value(T a, T b) {
    return a > b ? a : b;
}

template <typename T>
void print_value(const T& value) {
    std::cout << value << std::endl;
}

int main() {
    print_value(max_value(10, 20));
    print_value(max_value(4.5, 2.5));
    print_value(max_value(std::string{"USDT"}, std::string{"USDC"}));

    return 0;
}
