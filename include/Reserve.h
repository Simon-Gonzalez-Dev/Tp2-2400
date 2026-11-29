#pragma once

#include <string>

enum class TransitionReserve { Aucune, DevenueFaible, RedevenueSuffisante };

class Reserve {
public:
    Reserve(std::string titre, std::string complement, std::string unite,
            double quantiteInitiale, double seuil);

    const std::string& titre() const { return titre_; }
    const std::string& complement() const { return complement_; }
    const std::string& unite() const { return unite_; }
    double quantite() const { return quantite_; }

    bool peutFournir(double quantite) const;
    TransitionReserve retirer(double quantite);
    TransitionReserve ajouter(double quantite);

    std::string formater(double quantite) const;

private:
    bool estFaible() const;
    TransitionReserve modifier(double variation);

    std::string titre_;
    std::string complement_;
    std::string unite_;
    double quantite_;
    double seuil_;
};
