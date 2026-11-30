#pragma once
#include "Wallet.h"
class StandardWallet :public Wallet
{
public:
    StandardWallet(string titulaire, double solde, string devise);

    void afficherType() const override;
    double calculerFrais(double montant) const override;

    bool payer(double montant);
    bool payer(double montant, const string& beneficiaire);
    bool transferer(double montant, Wallet& destination);
};

