#include <iostream>
#include <vector>
#include <numeric>
#include <cstdlib>
#include "HashFuncGen.h"
#include "RandomStreamGen.h"
#include "exact_counter.h"
#include "HyperLogLog.h"
#include "HyperLogLogImproved.h"


int main() {
    std::srand(42);

    const int B = 10;
    const int STREAM_SIZE = 200000;
    const int RUNS = 20;

    HashFuncGen hasher;
    std::vector<double> estimates;
    std::vector<double> exacts;

    for (int run = 0; run < RUNS; ++run) {
        RandomStreamGen gen(STREAM_SIZE);
        auto stream = gen.generate();

        HyperLogLog hll(B);

        std::vector<std::string> prefix;

        for (std::size_t i = 0; i < stream.size(); ++i) {
            prefix.push_back(stream[i]);
            uint32_t h = hasher.hash(stream[i]);
            hll.add(h);
        }

        exacts.push_back(exact_count(prefix));
        estimates.push_back(hll.estimate());
    }

    double mean = std::accumulate(estimates.begin(), estimates.end(), 0.0) / RUNS;

    double var = 0.0;
    for (double x : estimates)
        var += (x - mean) * (x - mean);
    var /= RUNS;

    double sigma = std::sqrt(var);

    std::cout << "Результаты эксперимента HyperLogLog" << std::endl;
    std::cout << "----------------------------------" << std::endl;
    std::cout << "Число запусков эксперимента: " << RUNS << std::endl;
    std::cout << "Размер потока: " << STREAM_SIZE << std::endl;
    std::cout << "Число регистров (2^B): " << (1 << B) << std::endl;
    std::cout << std::endl;
    std::cout << "Среднее значение оценки N_t: " << mean << std::endl;
    std::cout << "Стандартное отклонение оценки σ(N_t): " << sigma << std::endl;

    return 0;
}