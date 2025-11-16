#pragma once
#include "Moyen_Paiement.h"
#include "Authentifiable.h"

class CarteBancaire:
	public Moyen_Paiement,public Authentifiable
{
private:
	int numero;
	int code;
	double plafond;
public:
	CarteBancaire(string t,int n = 0, int c = 0, double p = 0.0);
	void paiement(double montant);
	void afficher() const;
	bool authenticate();
};

