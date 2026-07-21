#include <iostream>

class LifetimeTracker {
public:
    LifetimeTracker(const char* name) : name{name} {
        std::cout << name << " created" << std::endl;
    }

    ~LifetimeTracker() {
        std::cout << name << " destroyed" << std::endl;
    }

private:
    const char* name;
};

int main() {
    LifetimeTracker outer{"outer"};

    {
        LifetimeTracker inner{"inner"};
        std::cout << "inside nested scope" << std::endl;
    }

    std::cout << "back in main scope" << std::endl;
    return 0;
}
