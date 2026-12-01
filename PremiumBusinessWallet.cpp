#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(string t, double s, string d, string entreprise)
	:StandardWallet(t,s,d) , PremiumWallet(t,s,d),BusinessWallet(t,s,d,entreprise)
{
	cout << "constr de classe premiumBusiness " << endl;
}

void PremiumBusinessWallet::afficherType() const
{
	cout << "Premium Business Wallet" << endl;
}

double PremiumBusinessWallet::calculerFrais(double montant) const
{
	return montant * 0.0025;
}

void PremiumBusinessWallet::afficher() const
{
	PremiumWallet::afficher();

	cout << "Nom entreprise : " << this->nomEntreprise << endl;
	cout << "Transactions professionnelles : "<<  this->nbTransactionsPro << endl;

}

void PremiumBusinessWallet::payer(double montant)
{
	PremiumWallet::payer(montant);
}

void PremiumBusinessWallet::payer(double montant, string beneficiaire)
{
	PremiumWallet::payer(montant, beneficiaire);
}
