#pragma once

#include "CommandeReglage.h"

#include <string>

// Changement de réglage unitaire (feuille d'une routine).
class CommandeElementaire : public CommandeReglage {
public:
    // Texte de l'aperçu, ex. : « Sélectionner le thé noir. ».
    virtual std::string description() const = 0;
    // Texte affiché après l'exécution, ex. : « Thé sélectionné : noir. ».
    virtual std::string confirmation() const = 0;

    std::unique_ptr<IterateurCommandes> creerIterateur() const override;
};
