#include <iostream>
#include <mutex>
#include <thread>
#include <vector>

class RequestCounter {
public:
    void increment() {
        std::lock_guard<std::mutex> lock{mutex};
        ++count;
    }

    int value() const {
        return count;
    }

private:
    int count{0};
    std::mutex mutex;
};

int main() {
    RequestCounter counter;
    std::vector<std::thread> workers;

    for (int i = 0; i < 5; ++i) {
        workers.emplace_back([&counter]() {
            for (int j = 0; j < 1000; ++j) {
                counter.increment();
            }
        });
    }

    for (auto& worker : workers) {
        worker.join();
    }

    std::cout << "Requests handled: " << counter.value() << std::endl;
    return 0;
}
