#pragma once

#include "CommandeReglage.h"

#include <vector>

class Routine : public CommandeReglage {
public:
    Routine() = default;

    void ajouter(std::unique_ptr<CommandeReglage> commande);

    void executer() override;
    void annuler() override;
    std::unique_ptr<CommandeReglage> cloner() const override;
    std::unique_ptr<IterateurCommandes> creerIterateur() const override;

private:
    std::vector<std::unique_ptr<CommandeReglage>> commandes_;
};
