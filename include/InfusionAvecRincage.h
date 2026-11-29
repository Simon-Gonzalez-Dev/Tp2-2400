#pragma once

#include "ProfilInfusion.h"

// Infusion précédée d'un rinçage (les feuilles sont dosées une seule fois).
class InfusionAvecRincage : public ProfilInfusion {
public:
    InfusionAvecRincage(ParametresInfusion parametres, double volumeRincage);

    double volumeEauTotal() const override;

protected:
    void executerEtapes(Machine& machine) const override;

private:
    double volumeRincage_;   // mL
};
