#pragma once
#include "PremiumWallet.h"
#include "BusinessWallet.h"
class PremiumBusinessWallet : public PremiumWallet,public BusinessWallet
{
public:
    PremiumBusinessWallet(string t, double s, string d, string entreprise);

    void afficherType() const override;
    double calculerFrais(double montant) const override;
    void afficher() const override;

    void payer(double montant) override;
    void payer(double montant, string beneficiaire) override;
};

