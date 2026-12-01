#pragma once
#include "StandardWallet.h"
class PremiumWallet :virtual public StandardWallet
{
private:

	double cashbackCumule;

public:
    
    PremiumWallet(string titulaire, double solde, string devise);
    void afficherType() const override;
    double calculerFrais(double montant) const override;
    void payer(double montant) override ;
    void payer(double montant, string beneficiaire) override;

    void utiliserCashback();
    void afficher() const override;

};

