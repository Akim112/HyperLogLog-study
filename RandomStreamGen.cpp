#include "RandomStreamGen.h"
#include <cstdlib>

RandomStreamGen::RandomStreamGen(std::size_t n) : total(n) {
    charset =
        "abcdefghijklmnopqrstuvwxyz"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "0123456789-";
}

std::vector<std::string> RandomStreamGen::generate() const {
    std::vector<std::string> stream;
    for (std::size_t i = 0; i < total; ++i) {
        int len = std::rand() % 30 + 1;
        std::string s;
        for (int j = 0; j < len; ++j)
            s += charset[std::rand() % charset.size()];
        stream.push_back(s);
    }
    return stream;
}