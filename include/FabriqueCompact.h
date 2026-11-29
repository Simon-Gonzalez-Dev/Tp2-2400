#pragma once

#include "FabriqueMachine.h"

class FabriqueCompact : public FabriqueMachine {
public:
    std::unique_ptr<SystemeChauffage> creerChauffage() const override;
    std::unique_ptr<DistributeurEau> creerDistributeurEau() const override;
    std::unique_ptr<DistributeurThe> creerDistributeurThe() const override;
};
