#include <iostream>
#include <string>
#include <unordered_map>

using Entity = int;

struct Transform {
    double x;
    double y;
};

struct Velocity {
    double x;
    double y;
};

int main() {
    Entity player = 1;
    std::unordered_map<Entity, Transform> transforms;
    std::unordered_map<Entity, Velocity> velocities;

    transforms[player] = Transform{0.0, 0.0};
    velocities[player] = Velocity{2.0, 1.0};

    double dt = 1.0;

    for (auto& [entity, transform] : transforms) {
        auto velocity = velocities.find(entity);

        if (velocity != velocities.end()) {
            transform.x += velocity->second.x * dt;
            transform.y += velocity->second.y * dt;
        }
    }

    std::cout << "Player position: "
              << transforms[player].x << ", "
              << transforms[player].y << std::endl;

    return 0;
}
