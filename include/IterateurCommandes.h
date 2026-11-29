#pragma once

class CommandeElementaire;

class IterateurCommandes {
public:
    virtual ~IterateurCommandes() = default;
    virtual bool aSuivant() const = 0;
    virtual const CommandeElementaire& suivant() = 0;
};
