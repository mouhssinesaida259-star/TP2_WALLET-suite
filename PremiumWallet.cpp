#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulaire, double solde, string devise)
	:StandardWallet(titulaire,solde,devise)
{
	cout << "le constructeur de la classe premium" << endl;

	this->cashbackCumule = 0;
}

void PremiumWallet::afficherType() const
{
	cout << "Type : Premium Wallet" << endl;
}

double PremiumWallet::calculerFrais(double montant) const
{
	return montant * 0.005;
}


void PremiumWallet::payer(double montant)
{
	double frais = calculerFrais(montant);
	double totale = frais + montant;

	if (montant <= 0 || totale > solde) {
		cout << "solde insuffisant ou montant invalide" << endl;
		return;
	}
	solde -= totale;

	cashbackCumule += montant * 0.01; //=cashbackcuml + (montant * 1/100) 

	cout << "Paiement effectue avec succes" << endl;
}




void PremiumWallet::payer(double montant, string beneficiaire)
{
	double frais = calculerFrais(montant);
	double total = montant + frais;

	if (montant <= 0 || total > solde) {
		cout << "Solde insuffisant ou montant invalide" << endl;
     	return;
	}
	solde -= total;
	cashbackCumule += montant * 0.01;
	cout << "Paiement de " << montant << " DH au beneficiaire " << beneficiaire << endl;
}



void PremiumWallet::utiliserCashback()
{
	solde += cashbackCumule;
	cashbackCumule = 0;
	cout << "Cashback utilise avec succes" << endl;

}


void PremiumWallet::afficher() const
{
	StandardWallet::afficher();
	cout << "cashback Cumule est :" << this->cashbackCumule << "DH" << endl;
}

