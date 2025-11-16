#pragma once
#include "Moyen_Paiement.h"
class ComptePaypal:
	public Moyen_Paiement
{
private:
	string email;
	double solde;
public:
	ComptePaypal(string t,string e = "", double s=0);
	void paiement(double montant);
	void afficher() const;
	void recharge();
};

