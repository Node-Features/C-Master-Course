#include <iostream>

int main() {
    int* value = new int{42};
    std::cout << *value << std::endl;
    delete value;
    return 0;
}
