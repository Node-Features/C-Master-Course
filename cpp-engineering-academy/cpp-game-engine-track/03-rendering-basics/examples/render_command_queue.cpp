#include <iostream>
#include <string>
#include <vector>

struct RenderCommand {
    std::string texture;
    double x;
    double y;
    int layer;
};

int main() {
    std::vector<RenderCommand> commands{
        {"player.png", 10.0, 20.0, 2},
        {"background.png", 0.0, 0.0, 0},
        {"coin.png", 30.0, 12.0, 1}
    };

    for (const auto& command : commands) {
        std::cout << "draw " << command.texture
                  << " at (" << command.x << ", " << command.y
                  << ") layer=" << command.layer << std::endl;
    }

    return 0;
}
