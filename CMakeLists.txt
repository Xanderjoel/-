cmake_minimum_required(VERSION 3.10)
project(BondPricingDemo)

set(CMAKE_CXX_STANDARD 17)

add_executable(bond_demo
    main.cpp
    instrument.hpp
    bond.hpp
    fixedratebond.hpp
    zerocouponbond.hpp
)
