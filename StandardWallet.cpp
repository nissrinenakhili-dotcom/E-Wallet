#include "StandardWallet.h"


StandardWallet::StandardWallet(string titulaire, double solde, string devise) :
	 Wallet(titulaire, solde, devise)
{
}

void StandardWallet::afficherType() const
{
	cout << "Standard";
}

double StandardWallet::calculerFrais(double montant) const
{
	return montant*0.02;
}

bool StandardWallet::payer(double montant)
{
	if (montant <= 0) {
		cout << "Erreur : montant impossible" << endl;
		return false;
	}
	//payer=retirer avec les frais
	double frais = calculerFrais(montant);
	double total = montant + frais;
	if (total > solde) {
		cout << "Solde insuffisant" << montant
			<< "" << devise << "(frais :" << frais << "" << devise << ")." << endl;
		return false;
	}
	solde -= total;
	cout << "Paiement de " << montant << " " << devise
		<< " effectue (frais : " << frais << " " << devise << ")." << endl;
	return true;
}
bool StandardWallet::payer(double montant, const string& beneficiaire)
{
	if (!payer(montant)) {
		return false;
	}
	cout << "Beneficiaire : " << beneficiaire << endl;
	return true;
}

bool StandardWallet::transferer(double montant, Wallet& destination)
{
	if (&destination == this) {
		cout << "Erreur : transfert vers soi-meme impossible." << endl;
		return false;
	}
	if (!memeDevise(destination)) {
		cout << "Erreur : les devises des deux portefeuilles sont differentes." << endl;
		return false;
	}
	if (montant <= 0) {
		cout << "Erreur : montant impossible." << endl;
		return false;
	}
	double frais = calculerFrais(montant);
	double totalDebit = montant + frais;

	if (totalDebit > solde) {
		cout << "Erreur : solde insuffisant pour le transfert." << endl;
		return false;
	}

	solde -= totalDebit;
	destination.deposer(montant);

	cout << "Transfert de " << montant << " " << devise
		<< " effectue (frais : " << frais << " " << devise << ")." << endl;
	return true;
}
