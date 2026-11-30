#include "Wallet.h"

int Wallet::nbWallets = 0;
int Wallet::compteurId = 1;


Wallet::Wallet(string titulaire, double solde,string devise):
	id(compteurId++),titulaire(titulaire),solde(solde), devise(devise)
{
	nbWallets++;
}

double Wallet::deposer(double montant)
{
	if (montant <= 0) 
		cout << "Erreur : montant impossible." << endl;
	solde += montant;
	return solde;
}

void Wallet::consulter() const
{
    cout << "ID : " << this->id << endl;
    //cout << "Type : ";
   // afficherType();
    //cout << endl;
    cout << "Titulaire : " << this->titulaire << endl;
    cout << "Solde : " << this->solde << " " << this->devise << endl;
}

int Wallet::calculerNbWallets()
{
    return nbWallets;
}

Wallet::~Wallet()
{
}

bool Wallet::memeDevise(const Wallet& D) const
{
    return this->devise == D.devise;
}


double Wallet::retirer(double montant)
{
    if (montant <= 0) {
        cout << "Erreur : le montant impossible." << endl;
 
    if (montant > solde)
        cout << "Erreur : solde insuffisant." << endl;
 
    solde -= montant;
    return solde;

}
   

 