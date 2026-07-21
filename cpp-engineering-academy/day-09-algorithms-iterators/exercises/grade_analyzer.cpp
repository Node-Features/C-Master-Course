#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<int> grades{90, 75, 88, 96, 60};

    std::sort(grades.begin(), grades.end());

    int total = std::accumulate(grades.begin(), grades.end(), 0);
    auto passing = std::count_if(grades.begin(), grades.end(), [](int grade) {
        return grade >= 70;
    });

    std::cout << "Lowest: " << grades.front() << std::endl;
    std::cout << "Highest: " << grades.back() << std::endl;
    std::cout << "Average: " << total / static_cast<double>(grades.size()) << std::endl;
    std::cout << "Passing: " << passing << std::endl;

    return 0;
}
