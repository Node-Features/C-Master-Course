#include <algorithm>
#include <cmath>
#include <iostream>
#include <string>
#include <vector>

struct Document {
    std::string title;
    std::string text;
    std::vector<double> embedding;
};

double dot(const std::vector<double>& a, const std::vector<double>& b) {
    double total = 0.0;

    for (std::size_t i = 0; i < a.size(); ++i) {
        total += a[i] * b[i];
    }

    return total;
}

double magnitude(const std::vector<double>& values) {
    return std::sqrt(dot(values, values));
}

double cosine(const std::vector<double>& a, const std::vector<double>& b) {
    return dot(a, b) / (magnitude(a) * magnitude(b));
}

int main() {
    std::vector<Document> documents{
        {"Payment Risk", "Validate amount, stablecoin, and wallet balance.", {0.9, 0.1, 0.3}},
        {"Game Loop", "Update input, simulation, and rendering every frame.", {0.1, 0.9, 0.2}},
        {"Treasury Reserve", "Maintain enough stablecoin reserves for operations.", {0.8, 0.2, 0.5}}
    };

    std::vector<double> query{0.85, 0.15, 0.4};

    auto best = std::max_element(documents.begin(), documents.end(), [&query](const Document& a, const Document& b) {
        return cosine(query, a.embedding) < cosine(query, b.embedding);
    });

    std::cout << "Retrieved: " << best->title << std::endl;
    std::cout << best->text << std::endl;

    return 0;
}
