#include <iostream>

class Point {
public:
    Point(int x, int y) : x{x}, y{y} {}

    Point operator+(const Point& other) const {
        return Point{x + other.x, y + other.y};
    }

    void print() const {
        std::cout << "(" << x << ", " << y << ")" << std::endl;
    }

private:
    int x;
    int y;
};

int main() {
    Point a{1, 2};
    Point b{3, 4};
    Point c = a + b;
    c.print();
    return 0;
}
