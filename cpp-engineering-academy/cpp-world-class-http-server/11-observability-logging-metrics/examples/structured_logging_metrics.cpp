#include <chrono>
#include <iostream>
#include <string>

class Metrics {
public:
    void record_request(int status) {
        ++request_count;
        if (status >= 500) {
            ++error_count;
        }
    }

    void print() const {
        std::cout << "requests=" << request_count
                  << " errors=" << error_count << std::endl;
    }

private:
    int request_count{0};
    int error_count{0};
};

int main() {
    Metrics metrics;
    std::string request_id = "req-001";
    int status = 200;
    int latency_ms = 12;

    std::cout << "{\"request_id\":\"" << request_id
              << "\",\"method\":\"GET\",\"path\":\"/health\",\"status\":"
              << status << ",\"latency_ms\":" << latency_ms << "}" << std::endl;

    metrics.record_request(status);
    metrics.print();

    return 0;
}
