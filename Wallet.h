#pragma once
#include<iostream>
using namespace std;
class Wallet
{
protected:
	const int id;
	string titulaire;
	double solde;
	const string devise;
private:
	static int nbWallets;
	static int compteurId;
public :
    Wallet(string, double, string);
	double deposer(double montant);
	double retirer(double montant);
	virtual void consulter() const; //consultation de compte
	virtual double calculerFrais(double montant) const=0;
	virtual void afficherType() const = 0;
	static int calculerNbWallets();
	virtual ~Wallet();
	bool memeDevise(const Wallet& D) const;
	};








// Méthode utilitaire interne pour comparer les devises lors d'un transfert (Partie B)
bool memeDevise(const Wallet& autre) const;
   

