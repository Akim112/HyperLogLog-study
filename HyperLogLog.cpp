#include "HyperLogLog.h"
#include <algorithm>
#include <cmath>

HyperLogLog::HyperLogLog(int B) : B(B), m(1 << B), M(m, 0) {}

void HyperLogLog::add(uint32_t h) {
    uint32_t idx = h >> (32 - B);
    uint32_t w = (h << B);
    int rho = __builtin_clz(w) + 1;
    M[idx] = std::max(M[idx], rho);
}

double HyperLogLog::estimate() const {
    double Z = 0.0;
    for (int v : M)
        Z += std::pow(2.0, -v);

    double alpha;
    if (m == 16) alpha = 0.673;
    else if (m == 32) alpha = 0.697;
    else if (m == 64) alpha = 0.709;
    else alpha = 0.7213 / (1 + 1.079 / m);

    return alpha * m * m / Z;
}