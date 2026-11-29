#pragma once

#include <memory>
#include <string>

class DistributeurEau;
class DistributeurThe;
class FabriqueMachine;
class ProfilInfusion;
class Reserves;
class SystemeChauffage;

class Machine {
public:
    Machine(const FabriqueMachine& fabrique, Reserves& reserves);
    ~Machine();

    bool preparer(const ProfilInfusion& profil, int portions);

    void chaufferEau(double temperature, const std::string& objet = "");
    void verserEau(double volumeMl);
    void doserThe(const std::string& the, double grammes);
    void rincerFeuilles();
    void evacuerEauRincage();
    void infuser(double dureeSecondes);
    void servir(double volumeMl);

private:
    bool verifierReserve(const std::string& cle, double quantiteRequise) const;

    std::unique_ptr<SystemeChauffage> chauffage_;
    std::unique_ptr<DistributeurEau> distributeurEau_;
    std::unique_ptr<DistributeurThe> distributeurThe_;
    Reserves& reserves_;
};
