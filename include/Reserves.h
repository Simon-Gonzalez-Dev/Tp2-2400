#pragma once

#include "Reserve.h"

#include <string>
#include <utility>
#include <vector>

class ObservateurReserves;

// Ensemble des réserves de la machine; notifie ses observateurs lors d'un
// franchissement de seuil.
class Reserves {
public:
    static const std::string kEau;

    Reserves();

    void ajouterThe(const std::string& the);

    void abonner(ObservateurReserves& observateur);
    void desabonner(ObservateurReserves& observateur);

    const Reserve& reserve(const std::string& cle) const;
    void retirer(const std::string& cle, double quantite);
    void ajouter(const std::string& cle, double quantite);

    void afficher() const;

private:
    Reserve& trouver(const std::string& cle);
    const Reserve& trouver(const std::string& cle) const;
    void signaler(const Reserve& reserve, TransitionReserve transition) const;

    // Vecteur plutôt que map : l'ordre d'insertion est l'ordre d'affichage.
    std::vector<std::pair<std::string, Reserve>> reserves_;
    std::vector<ObservateurReserves*> observateurs_;
};
