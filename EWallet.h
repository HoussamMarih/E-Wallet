#pragma once
#include "Moyen_Paiement.h"

class EWallet
{
private:
	Moyen_Paiement** moyens;
	int taille;
	int capacite;
public:
	EWallet();
	void ajouterMoyenPaiement(Moyen_Paiement* m);
	void afficher() const;
	void paiementGlobale(double montant);
	void paiementIndividuelle(double montant);
};

