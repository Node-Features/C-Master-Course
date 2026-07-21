#include <iostream>

int main() {
    int* leaked = new int{99};
    std::cout << *leaked << std::endl;

    delete leaked;
    return 0;
}
