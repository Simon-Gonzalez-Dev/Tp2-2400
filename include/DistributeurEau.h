#pragma once

class Reserves;

class DistributeurEau {
public:
    virtual ~DistributeurEau() = default;

    virtual double quantiteReelle(double volumeMl) const = 0;
    void distribuer(Reserves& reserves, double volumeMl) const;
};
