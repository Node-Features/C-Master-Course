#include <chrono>
#include <iostream>
#include <thread>

int main() {
    constexpr double fixed_delta = 1.0 / 60.0;
    double player_x = 0.0;
    double velocity = 120.0;

    for (int frame = 1; frame <= 5; ++frame) {
        player_x += velocity * fixed_delta;

        std::cout << "frame=" << frame
                  << " player_x=" << player_x << std::endl;

        std::this_thread::sleep_for(std::chrono::milliseconds(16));
    }

    return 0;
}
