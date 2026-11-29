#pragma once

#include "ProfilInfusion.h"

class InfusionAvecRincage : public ProfilInfusion {
public:
    InfusionAvecRincage(ParametresInfusion parametres, double volumeRincage);

    double volumeEauTotal() const override;

protected:
    void executerEtapes(Machine& machine) const override;

private:
    double volumeRincage_;
};
