#pragma once
#include <iostream>
using namespace std;
class Wallet
{
protected:
	const int id;
	string titulaire;
	double solde;
	const string devise;
	static int nbWallets;
	

public:
	Wallet( string, double, string);
	void deposer(double montant);
	void retirer(double montant);
	virtual void afficher() const;
	virtual  double calculerFrais(double  montant)const =0;
	virtual void afficherType() const = 0;
	virtual ~Wallet();
	static int consulterNombreWallets() ;
};

