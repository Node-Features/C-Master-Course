#include <iostream>
#include <utility>

class MovableBuffer {
public:
    MovableBuffer(int size) : size{size}, data{new int[size]} {
        std::cout << "buffer created" << std::endl;
    }

    ~MovableBuffer() {
        delete[] data;
        std::cout << "buffer destroyed" << std::endl;
    }

    MovableBuffer(const MovableBuffer&) = delete;
    MovableBuffer& operator=(const MovableBuffer&) = delete;

    MovableBuffer(MovableBuffer&& other) noexcept
        : size{other.size}, data{other.data} {
        other.size = 0;
        other.data = nullptr;
        std::cout << "buffer moved" << std::endl;
    }

    int length() const {
        return size;
    }

private:
    int size;
    int* data;
};

int main() {
    MovableBuffer first{10};
    MovableBuffer second{std::move(first)};

    std::cout << "second length: " << second.length() << std::endl;
    return 0;
}
