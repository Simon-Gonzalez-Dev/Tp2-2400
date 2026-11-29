#pragma once

#include <string>

class Machine;

struct ParametresInfusion {
    std::string the;
    double quantiteThe;
    double volumeService;
    double temperature;
    double dureeInfusion;
};

class ProfilInfusion {
public:
    explicit ProfilInfusion(ParametresInfusion parametres);
    virtual ~ProfilInfusion() = default;

    const std::string& the() const { return parametres_.the; }
    double quantiteThe() const { return parametres_.quantiteThe; }

    virtual double volumeEauTotal() const;
    void preparer(Machine& machine) const;

protected:
    virtual void executerEtapes(Machine& machine) const = 0;

    const ParametresInfusion& parametres() const { return parametres_; }
    void infuserEtServir(Machine& machine) const;

private:
    ParametresInfusion parametres_;
};
