#include "hpc/vector_ops.hpp"

void VectorEngine::add_vectors(const float* a, const float* b, float* result, size_t n) {
    size_t i = 0;
    
    for (; i + 15 < n; i += 16) {
        __m512 va = _mm512_loadu_ps(&a[i]);
        __m512 vb = _mm512_loadu_ps(&b[i]);
        __m512 vr = _mm512_add_ps(va, vb);
        _mm512_storeu_ps(&result[i], vr);
    }
    
    for (; i < n; ++i) {
        result[i] = a[i] + b[i];
    }
}

void VectorEngine::ParticleSystem::update_positions(float dt) {
    __m512 vdt = _mm512_set1_ps(dt);
    for (size_t i = 0; i + 15 < x.size(); i += 16) {
        __m512 px = _mm512_loadu_ps(&x[i]);
        __m512 pvx = _mm512_loadu_ps(&vx[i]);
        _mm512_storeu_ps(&x[i], _mm512_fmadd_ps(pvx, vdt, px));
    }
}