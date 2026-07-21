#include <chrono>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values(1'000'000, 1);

    auto start = std::chrono::high_resolution_clock::now();

    long long total = 0;
    for (int value : values) {
        total += value;
    }

    auto end = std::chrono::high_resolution_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::microseconds>(end - start);

    std::cout << "Total: " << total << std::endl;
    std::cout << "Update time: " << elapsed.count() << " microseconds" << std::endl;

    return 0;
}
