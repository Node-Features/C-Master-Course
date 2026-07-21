#include <cmath>
#include <iostream>

struct Vector2 {
    double x;
    double y;

    Vector2 operator+(const Vector2& other) const {
        return {x + other.x, y + other.y};
    }

    Vector2 operator*(double scalar) const {
        return {x * scalar, y * scalar};
    }
};

double length(Vector2 value) {
    return std::sqrt(value.x * value.x + value.y * value.y);
}

int main() {
    Vector2 position{10.0, 5.0};
    Vector2 velocity{3.0, 2.0};
    double delta_time = 1.0 / 60.0;

    Vector2 next = position + velocity * delta_time;

    std::cout << "Next position: (" << next.x << ", " << next.y << ")" << std::endl;
    std::cout << "Speed: " << length(velocity) << std::endl;

    return 0;
}
