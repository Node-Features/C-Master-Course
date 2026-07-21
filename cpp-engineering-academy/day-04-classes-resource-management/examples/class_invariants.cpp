#include <iostream>
#include <stdexcept>

class PositiveNumber {
public:
    PositiveNumber(int value) : value{value} {
        if (value <= 0) {
            throw std::invalid_argument("value must be positive");
        }
    }

    int get() const {
        return value;
    }

private:
    int value;
};

int main() {
    PositiveNumber number{10};
    std::cout << number.get() << std::endl;
    return 0;
}
