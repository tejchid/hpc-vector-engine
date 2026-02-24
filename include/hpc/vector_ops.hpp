#pragma once
#include <immintrin.h>
#include <vector>
#include <cstddef>

class VectorEngine {
public:
    
    void add_vectors(const float* a, const float* b, float* result, size_t n);
    
    struct ParticleSystem {
        std::vector<float> x, y, z;
        std::vector<float> vx, vy, vz;
        void update_positions(float dt);
    };
};