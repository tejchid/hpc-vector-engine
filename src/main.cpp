#include <iostream>
#include <vector>
#include "hpc/vector_ops.hpp"

int main() {
    const size_t N = 1024;
    std::vector<float> a(N, 1.0f), b(N, 2.0f), res(N, 0.0f);

    VectorEngine engine;
    engine.add_vectors(a.data(), b.data(), res.data(), N);

    std::cout << "Vector addition complete. First element: " << res[0] << " (Expected 3.0)" << std::endl;
    return 0;
}