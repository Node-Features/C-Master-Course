#include <iostream>

class Counter {
public:
    Counter(int value) : value{value} {}

    int get() const {
        return value;
    }

private:
    int value;
};

int main() {
    Counter counter{5};
    std::cout << counter.get() << std::endl;
    return 0;
}
