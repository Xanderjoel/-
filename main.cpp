#include <iostream>
#include <memory>
#include <iomanip>

#include "fixedratebond.hpp"
#include "zerocouponbond.hpp"

int main() {
    // 作業指定輸入
    std::unique_ptr<Instrument> fixedBond =
        std::make_unique<FixedRateBond>(1000, 0.05, 5, 0.04);

    std::unique_ptr<Instrument> zeroBond =
        std::make_unique<ZeroCouponBond>(1000, 5, 0.04);

    std::cout << std::fixed << std::setprecision(2);

    std::cout << "Fixed Rate Bond NPV: " << fixedBond->NPV() << "\n";
    std::cout << "Zero Coupon Bond NPV: " << zeroBond->NPV() << "\n";

    return 0;
}
