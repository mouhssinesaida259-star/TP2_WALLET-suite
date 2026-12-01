#pragma once
#include "Wallet.h"
class StandardWallet : public Wallet
{
public:
	StandardWallet(string titulaire, double solde, string devise);
	virtual void afficherType()const override;
	double calculerFrais(double  montant)const override;
	 virtual void payer(double montant);
	 virtual void payer(double montant, string beneficiaire);
	void transferer(double montant, Wallet* destination);

	~StandardWallet();

};

