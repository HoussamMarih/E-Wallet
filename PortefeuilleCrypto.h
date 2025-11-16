#pragma once
#include "Moyen_Paiement.h"
#include "Authentifiable.h"

class PortefeuilleCrypto :
    public Moyen_Paiement,public Authentifiable
{
private:
    string adresseBlockchain;
    int cle;
    double balance;
public:
    PortefeuilleCrypto(string t,string a = "", int c = 0, double b = 0);
    void paiement(double montant);
    void afficher() const;
    bool authenticate();
    void recharge();
};

