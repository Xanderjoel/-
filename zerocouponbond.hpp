#ifndef ZEROCOUPONBOND_HPP
#define ZEROCOUPONBOND_HPP

#include <cmath>
#include "bond.hpp"

class ZeroCouponBond : public Bond {
public:
    ZeroCouponBond(double faceValue,
                   int yearsToMaturity,
                   double yieldRate)
    : Bond(faceValue, 0.0, yearsToMaturity, yieldRate) {}

    double NPV() const override {
        if (isExpired())
            return 0.0;

        double df = std::pow(1.0 + yieldRate_, -yearsToMaturity_);
        return faceValue_ * df;
    }
};

#endif
