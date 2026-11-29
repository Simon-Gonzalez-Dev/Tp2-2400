#pragma once

#include "FabriqueMachine.h"

class FabriquePro : public FabriqueMachine {
public:
    std::unique_ptr<SystemeChauffage> creerChauffage() const override;
    std::unique_ptr<DistributeurEau> creerDistributeurEau() const override;
    std::unique_ptr<DistributeurThe> creerDistributeurThe() const override;
};
