#include <iostream>
#include <memory>

int main() {
    std::weak_ptr<int> observer;

    {
        auto owner = std::make_shared<int>(10);
        observer = owner;

        if (auto locked = observer.lock()) {
            std::cout << "observed: " << *locked << std::endl;
        }
    }

    std::cout << "expired: " << std::boolalpha << observer.expired() << std::endl;
    return 0;
}
