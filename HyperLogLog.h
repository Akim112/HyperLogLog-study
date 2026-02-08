#ifndef HYPERLOGLOG_H
#define HYPERLOGLOG_H

#include <vector>
#include <cstdint>

class HyperLogLog {
public:
    HyperLogLog(int B);
    void add(uint32_t h);
    double estimate() const;

protected:
    int B, m;
    std::vector<int> M;
};

#endif // HYPERLOGLOG_H