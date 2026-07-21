#include <iostream>
#include <memory>

class Resource {
public:
    Resource() {
        std::cout << "Resource acquired" << std::endl;
    }

    ~Resource() {
        std::cout << "Resource released" << std::endl;
    }
};

int main() {
    std::unique_ptr<Resource> resource = std::make_unique<Resource>();
    std::cout << "unique_ptr owns the resource" << std::endl;
    return 0;
}
