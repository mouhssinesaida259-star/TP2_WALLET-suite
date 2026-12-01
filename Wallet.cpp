#include "Wallet.h"
int Wallet::nbWallets = 0;

Wallet::Wallet( string titulaire, double solde, string devise)
	:devise(devise),id(++nbWallets)
{
	cout << "le constructeur de la classe wallet" << endl;
	this->titulaire = titulaire;
	this->solde = solde;


}

void Wallet::deposer(double montant)
{
	if (montant > 0) {
		solde += montant;
		cout << "depot effectue avec succes" << endl;
	}
	else {
		cout << "montant invalide" << endl;
	}
}

void Wallet::retirer(double montant)
{
	if (montant <= 0) {
		cout << "Montant invalide" << endl;
	}
	else if (montant > solde) {
		cout << "Solde insuffisant" << endl;
	}
	else {
		solde -= montant;
		cout << "Retrait effectue avec succes" << endl;
	}
}

void Wallet::afficher() const
{
	cout << "ID: " << this->id << endl;
	cout << "Titulaire: " << this->titulaire << endl;
	cout << "Solde: " << solde << " " << devise << endl;
}

Wallet::~Wallet()
{
	cout << "le destructeur de la classe wallet" << endl;
}

int Wallet::consulterNombreWallets()
{
	return nbWallets;
}
