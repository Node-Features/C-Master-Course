#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>

double dot_product(const std::vector<double>& a, const std::vector<double>& b) {
    if (a.size() != b.size()) {
        throw std::invalid_argument("vectors must have same size");
    }

    double total = 0.0;

    for (std::size_t i = 0; i < a.size(); ++i) {
        total += a[i] * b[i];
    }

    return total;
}

double magnitude(const std::vector<double>& values) {
    return std::sqrt(dot_product(values, values));
}

double cosine_similarity(const std::vector<double>& a, const std::vector<double>& b) {
    return dot_product(a, b) / (magnitude(a) * magnitude(b));
}

int main() {
    std::vector<double> treasury_query{0.9, 0.1, 0.4};
    std::vector<double> risk_note{0.8, 0.2, 0.5};
    std::vector<double> game_note{0.1, 0.9, 0.2};

    std::cout << "Risk note similarity: "
              << cosine_similarity(treasury_query, risk_note) << std::endl;
    std::cout << "Game note similarity: "
              << cosine_similarity(treasury_query, game_note) << std::endl;

    return 0;
}
