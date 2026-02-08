#ifndef HYPERLOGLOGIMPROVED_H
#define HYPERLOGLOGIMPROVED_H

#include "HyperLogLog.h"

class HyperLogLogImproved : public HyperLogLog {
public:
    using HyperLogLog::HyperLogLog;
    double estimate() const;
};

#endif // HYPERLOGLOGIMPROVED_H