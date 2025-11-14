#ifndef FIXEDRATEBOND_HPP
#define FIXEDRATEBOND_HPP

#include <cmath>
#include "bond.hpp"

class FixedRateBond : public Bond {
public:
    using Bond::Bond;   // 沿用 Bond 的建構子

    double NPV() const override {
        if (isExpired())
            return 0.0;

        double npv = 0.0;
        double coupon = faceValue_ * couponRate_;

        for (int t = 1; t <= yearsToMaturity_; ++t) {
            double df = std::pow(1.0 + yieldRate_, -t);
            npv += coupon * df;
        }

        double dfMaturity = std::pow(1.0 + yieldRate_, -yearsToMaturity_);
        npv += faceValue_ * dfMaturity;

        return npv;
    }
};

#endif
