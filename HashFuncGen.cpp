#include "HashFuncGen.h"

uint32_t HashFuncGen::hash(const std::string& s) const {
    uint32_t h = 2166136261u;
    for (char c : s) {
        h ^= static_cast<uint32_t>(c);
        h *= 16777619u;
    }
    return h;
}