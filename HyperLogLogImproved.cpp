#include "HyperLogLogImproved.h"
#include <algorithm>
#include <cmath>

double HyperLogLogImproved::estimate() const {
    double raw = HyperLogLog::estimate();
    int zeros = std::count(M.begin(), M.end(), 0);

    if (raw <= 2.5 * m && zeros > 0)
        return m * std::log((double)m / zeros);

    return raw;
}