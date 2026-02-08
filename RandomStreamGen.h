#ifndef RANDOMSTREAMGEN_H
#define RANDOMSTREAMGEN_H

#include <vector>
#include <string>
#include <cstddef>

class RandomStreamGen {
public:
    RandomStreamGen(std::size_t n);
    std::vector<std::string> generate() const;

private:
    std::size_t total;
    std::string charset;
};

#endif // RANDOMSTREAMGEN_H