#include <iostream>
#include <utility>

class MoveOnlyBuffer {
public:
    MoveOnlyBuffer(int size) : size{size}, data{new int[size]} {}

    ~MoveOnlyBuffer() {
        delete[] data;
    }

    MoveOnlyBuffer(const MoveOnlyBuffer&) = delete;
    MoveOnlyBuffer& operator=(const MoveOnlyBuffer&) = delete;

    MoveOnlyBuffer(MoveOnlyBuffer&& other) noexcept
        : size{other.size}, data{other.data} {
        other.size = 0;
        other.data = nullptr;
    }

    MoveOnlyBuffer& operator=(MoveOnlyBuffer&& other) noexcept {
        if (this == &other) {
            return *this;
        }

        delete[] data;
        size = other.size;
        data = other.data;
        other.size = 0;
        other.data = nullptr;

        return *this;
    }

private:
    int size;
    int* data;
};

int main() {
    MoveOnlyBuffer a{5};
    MoveOnlyBuffer b{std::move(a)};

    std::cout << "move-only buffer transferred" << std::endl;
    return 0;
}
