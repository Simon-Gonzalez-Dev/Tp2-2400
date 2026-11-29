#pragma once

#include <memory>
#include <vector>

class CommandeReglage;

class Historique {
public:
    Historique();
    ~Historique();

    void executer(std::unique_ptr<CommandeReglage> commande);
    bool annuler();
    bool retablir();

private:
    std::vector<std::unique_ptr<CommandeReglage>> annulables_;
    std::vector<std::unique_ptr<CommandeReglage>> retablissables_;
};
