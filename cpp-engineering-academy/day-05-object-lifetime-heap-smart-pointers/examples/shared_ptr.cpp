#include <iostream>
#include <memory>

int main() {
    auto shared = std::make_shared<int>(42);
    auto another_owner = shared;

    std::cout << "value: " << *shared << std::endl;
    std::cout << "owners: " << shared.use_count() << std::endl;
    return 0;
}
