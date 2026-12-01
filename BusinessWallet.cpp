#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulaire, double solde, string devise, string entreprise)
	:StandardWallet(titulaire,solde,devise)
{
	cout << "le constr de classe business" << endl;
	this->nomEntreprise = entreprise;
	this->nbTransactionsPro = 0;

}

void BusinessWallet::payerFacture(double montant , string fournisseur)
{
    if (montant <= 0) {
        cout << "Montant invalide" << endl;
        return;
    }

    double frais = calculerFrais(montant);
    double total = montant + frais;

    if (total > solde) {
        cout << "Solde insuffisant" << endl;
        return;
    }
    payer(montant);// Réutiliser le paiement existant

    nbTransactionsPro++;// Comptabiliser la facture

    cout << "Facture payee avec succes au fournisseur : "<< fournisseur << endl;
}

double BusinessWallet::calculerFrais(double montant) const
{
	return montant * 0.01;
}

void BusinessWallet::afficherType() const
{
	cout << "le constructeur de la classe business" << endl;
}

void BusinessWallet::afficher() const
{
    StandardWallet::afficher();
    cout << "nom entreprise :" <<this-> nomEntreprise << endl;
    cout << "nombre de factures payees :"<< this->nbTransactionsPro << endl;
}
