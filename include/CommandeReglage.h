#pragma once

#include <memory>

class IterateurCommandes;

class CommandeReglage {
public:
    virtual ~CommandeReglage() = default;

    virtual void executer() = 0;
    virtual void annuler() = 0;
    virtual std::unique_ptr<CommandeReglage> cloner() const = 0;
    virtual std::unique_ptr<IterateurCommandes> creerIterateur() const = 0;
};
