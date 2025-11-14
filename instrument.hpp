#ifndef INSTRUMENT_HPP
#define INSTRUMENT_HPP

class Instrument {
public:
    virtual ~Instrument() = default;

    virtual double NPV() const = 0;
    virtual bool isExpired() const = 0;
};

#endif