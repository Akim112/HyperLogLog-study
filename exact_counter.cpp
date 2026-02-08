#include "exact_counter.h"
#include <unordered_set>

std::size_t exact_count(const std::vector<std::string>& data) {
    std::unordered_set<std::string> s(data.begin(), data.end());
    return s.size();
}