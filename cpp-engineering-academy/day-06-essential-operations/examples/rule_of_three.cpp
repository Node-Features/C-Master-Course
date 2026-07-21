#include <iostream>

class IntBuffer {
public:
    IntBuffer(int size) : size{size}, data{new int[size]} {}

    ~IntBuffer() {
        delete[] data;
    }

    IntBuffer(const IntBuffer& other) : size{other.size}, data{new int[other.size]} {
        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    }

    IntBuffer& operator=(const IntBuffer& other) {
        if (this == &other) {
            return *this;
        }

        int* new_data = new int[other.size];

        for (int i = 0; i < other.size; ++i) {
            new_data[i] = other.data[i];
        }

        delete[] data;
        size = other.size;
        data = new_data;

        return *this;
    }

private:
    int size;
    int* data;
};

int main() {
    IntBuffer a{3};
    IntBuffer b{a};
    b = a;

    std::cout << "rule of three demo" << std::endl;
    return 0;
}
