#pragma once

#include "CommandeReglage.h"

#include <string>

class CommandeElementaire : public CommandeReglage {
public:
    virtual std::string description() const = 0;
    virtual std::string confirmation() const = 0;

    std::unique_ptr<IterateurCommandes> creerIterateur() const override;
};
