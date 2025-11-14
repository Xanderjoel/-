#ifndef BOND_HPP
#define BOND_HPP

#include "instrument.hpp"

class Bond : public Instrument {
protected:
    double faceValue_;
    double couponRate_;
    int yearsToMaturity_;
    double yieldRate_;

public:
    Bond(double faceValue,
         double couponRate,
         int yearsToMaturity,
         double yieldRate)
    : faceValue_(faceValue),
      couponRate_(couponRate),
      yearsToMaturity_(yearsToMaturity),
      yieldRate_(yieldRate) {}

    bool isExpired() const override {
        return yearsToMaturity_ <= 0;
    }
};

#endif
