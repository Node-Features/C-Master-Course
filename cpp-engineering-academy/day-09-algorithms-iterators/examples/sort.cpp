#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<double> payments{250.0, 100.0, 500.0};

    std::sort(payments.begin(), payments.end());

    for (double payment : payments) {
        std::cout << payment << std::endl;
    }

    return 0;
}
