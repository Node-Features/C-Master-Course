#include <iostream>

class Number {
public:
    Number(int value) : value{value} {}
    Number(const Number& other) : value{other.value} {
        std::cout << "copied" << std::endl;
    }

    int get() const {
        return value;
    }

private:
    int value;
};

int main() {
    Number a{7};
    Number b{a};
    std::cout << b.get() << std::endl;
    return 0;
}
