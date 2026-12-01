#pragma once
#include "StandardWallet.h"
class BusinessWallet :virtual public StandardWallet
{
protected:

	string nomEntreprise;
	int nbTransactionsPro;

public:
	BusinessWallet(string titulaire, double solde, string devise, string entreprise);
	void payerFacture(double, string);
	double calculerFrais(double montant) const override;
	void afficherType() const override;
	void afficher() const;
};

