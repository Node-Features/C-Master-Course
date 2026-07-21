#include <iostream>
#include <memory>
#include <string>

class Scene {
public:
    virtual ~Scene() = default;
    virtual void update() = 0;
    virtual std::string name() const = 0;
};

class MenuScene : public Scene {
public:
    void update() override {
        std::cout << "Updating menu" << std::endl;
    }

    std::string name() const override {
        return "menu";
    }
};

class GameScene : public Scene {
public:
    void update() override {
        std::cout << "Updating gameplay" << std::endl;
    }

    std::string name() const override {
        return "game";
    }
};

int main() {
    std::unique_ptr<Scene> current = std::make_unique<MenuScene>();
    current->update();

    current = std::make_unique<GameScene>();
    current->update();

    std::cout << "Current scene: " << current->name() << std::endl;
    return 0;
}
