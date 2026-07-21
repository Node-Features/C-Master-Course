#include <iostream>
#include <string>

template <typename T>
class Box {
public:
    Box(T value) : value{value} {}

    T get() const {
        return value;
    }

private:
    T value;
};

int main() {
    Box<int> confirmations{12};
    Box<std::string> stablecoin{"USDC"};

    std::cout << confirmations.get() << std::endl;
    std::cout << stablecoin.get() << std::endl;

    return 0;
}
