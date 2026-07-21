#include <iostream>

struct Rect {
    double x;
    double y;
    double width;
    double height;
};

bool intersects(const Rect& a, const Rect& b) {
    return a.x < b.x + b.width &&
           a.x + a.width > b.x &&
           a.y < b.y + b.height &&
           a.y + a.height > b.y;
}

int main() {
    Rect player{10.0, 10.0, 16.0, 16.0};
    Rect wall{20.0, 10.0, 16.0, 16.0};

    std::cout << "Collision: " << intersects(player, wall) << std::endl;
    return 0;
}
