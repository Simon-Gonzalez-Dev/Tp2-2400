#pragma once

class CommandeElementaire;

// Parcourt les commandes élémentaires d'une commande de réglage dans l'ordre
// d'exécution sans exposer la structure interne de Routine.
class IterateurCommandes {
public:
    virtual ~IterateurCommandes() = default;
    virtual bool aSuivant() const = 0;
    virtual const CommandeElementaire& suivant() = 0;
};
