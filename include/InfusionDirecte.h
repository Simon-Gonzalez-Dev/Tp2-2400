#pragma once

#include "ProfilInfusion.h"

class InfusionDirecte : public ProfilInfusion {
public:
    using ProfilInfusion::ProfilInfusion;

protected:
    void executerEtapes(Machine& machine) const override;
};
