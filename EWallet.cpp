#include "EWallet.h"

EWallet::EWallet()
{
	capacite = 3;
	taille = 0;
	moyens = new Moyen_Paiement*[capacite];
}

void EWallet::ajouterMoyenPaiement(Moyen_Paiement* m)
{
	if (taille < capacite){
		moyens[taille++] = m;
	}
}

void EWallet::afficher() const {
	cout << "Moyens de paiement :" << endl;
	for (int i = 0; i < taille; i++) {
		moyens[i]->afficher();
	}
}

void EWallet::paiementGlobale(double montant)
{
	for (int i = 0; i < taille; i++) {
		moyens[i]->paiement(montant);
	}
}

void EWallet::paiementIndividuelle(double montant)
{
	int m;
	for (int i = 0; i < taille; i++) {
		cout << i << "-";
		moyens[i]->afficher();
	}
	cout << "Selectionner un moyen de paiment : ";
	cin >> m;
	if (m >= 0 && m < taille) {
		moyens[m]->paiement(montant);
	}
}
