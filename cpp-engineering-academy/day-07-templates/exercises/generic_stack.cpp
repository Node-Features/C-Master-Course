#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

template <typename T>
class Stack {
public:
    void push(T value) {
        items.push_back(std::move(value));
    }

    T pop() {
        if (items.empty()) {
            throw std::runtime_error("stack is empty");
        }

        T value = std::move(items.back());
        items.pop_back();
        return value;
    }

    bool empty() const {
        return items.empty();
    }

private:
    std::vector<T> items;
};

int main() {
    Stack<std::string> stablecoins;
    stablecoins.push("USDC");
    stablecoins.push("USDT");

    std::cout << stablecoins.pop() << std::endl;
    std::cout << stablecoins.pop() << std::endl;

    return 0;
}
