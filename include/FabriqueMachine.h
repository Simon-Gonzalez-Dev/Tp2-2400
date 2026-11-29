#pragma once

#include <memory>

class DistributeurEau;
class DistributeurThe;
class SystemeChauffage;

// Fabrique abstraite créant les composants d'un même modèle de machine.
class FabriqueMachine {
public:
    virtual ~FabriqueMachine() = default;

    virtual std::unique_ptr<SystemeChauffage> creerChauffage() const = 0;
    virtual std::unique_ptr<DistributeurEau> creerDistributeurEau() const = 0;
    virtual std::unique_ptr<DistributeurThe> creerDistributeurThe() const = 0;
};
