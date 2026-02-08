#ifndef HASHFUNCGEN_H
#define HASHFUNCGEN_H

#include <string>
#include <cstdint>

class HashFuncGen {
public:
    uint32_t hash(const std::string& s) const;
};

#endif // HASHFUNCGEN_H