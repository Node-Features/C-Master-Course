#include <cmath>
#include <iostream>
#include <vector>

double sigmoid(double x) {
    return 1.0 / (1.0 + std::exp(-x));
}

double neuron(
    const std::vector<double>& inputs,
    const std::vector<double>& weights,
    double bias
) {
    double sum = bias;

    for (std::size_t i = 0; i < inputs.size(); ++i) {
        sum += inputs[i] * weights[i];
    }

    return sigmoid(sum);
}

int main() {
    std::vector<double> inputs{0.8, 0.4, 0.2};
    std::vector<double> weights{1.2, -0.5, 0.7};
    double bias = -0.1;

    double probability = neuron(inputs, weights, bias);

    std::cout << "Risk probability: " << probability << std::endl;
    return 0;
}
