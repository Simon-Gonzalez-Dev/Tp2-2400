#pragma once

#include "DistributeurEau.h"
#include "DistributeurThe.h"
#include "SystemeChauffage.h"

// Composants du modèle Compact.

class ChauffageCompact : public SystemeChauffage {
protected:
    double degresParSeconde() const override { return 5.0; }
};

class DistributeurEauCompact : public DistributeurEau {
public:
    double quantiteReelle(double volumeMl) const override { return volumeMl * 1.2; }
};

class DistributeurTheCompact : public DistributeurThe {
public:
    double quantiteReelle(double grammes) const override { return grammes * 1.1; }
};
