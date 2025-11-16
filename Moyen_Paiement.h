#pragma once
#include <iostream>
using namespace std;

class Moyen_Paiement
{
protected:
	string titulaire;
public:
	Moyen_Paiement(string t = "");
	virtual void paiement(double montant) = 0;
	virtual void afficher() const = 0;
	virtual ~Moyen_Paiement();
};

