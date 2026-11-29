#pragma once

#include <string>

class Reserves;

class DistributeurThe {
public:
    virtual ~DistributeurThe() = default;

    virtual double quantiteReelle(double grammes) const = 0;
    void distribuer(Reserves& reserves, const std::string& the, double grammes) const;
};
