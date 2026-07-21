#include <iostream>
#include <stdexcept>

class IntVector {
public:
    IntVector(int size) : size{size}, data{new int[size]} {
        if (size <= 0) {
            throw std::invalid_argument("size must be positive");
        }

        for (int i = 0; i < size; ++i) {
            data[i] = 0;
        }
    }

    ~IntVector() {
        delete[] data;
        std::cout << "IntVector destroyed" << std::endl;
    }

    void set(int index, int value) {
        if (index < 0 || index >= size) {
            throw std::out_of_range("index out of range");
        }

        data[index] = value;
    }

    int get(int index) const {
        if (index < 0 || index >= size) {
            throw std::out_of_range("index out of range");
        }

        return data[index];
    }

private:
    int size;
    int* data;
};

int main() {
    IntVector values{3};
    values.set(0, 10);
    values.set(1, 20);
    values.set(2, 30);

    std::cout << values.get(0) << std::endl;
    std::cout << values.get(1) << std::endl;
    std::cout << values.get(2) << std::endl;

    return 0;
}
