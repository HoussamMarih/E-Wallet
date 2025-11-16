#include "CarteBancaire.h"


CarteBancaire::CarteBancaire(string t, int n, int c, double p):Moyen_Paiement(t),numero(n),code(c),plafond(p)
{
}

void CarteBancaire::paiement(double montant)
{
	if (authenticate()) {
		if (montant <= plafond) {
			cout << "Paiement autorisée" << endl;
		}
		else {
			cout << "Paiement refusée" << endl;
		}
	}
	else {
		cout << "Le code est incorrect." << endl;
	}
	
}

void CarteBancaire::afficher() const
{
	cout << "----Carte Bancaire----" << endl;
	cout << "Titulaire : " << titulaire << endl;
	cout << "Numero : " << numero << endl;
	cout << "Plafond : " << plafond << " DH" << endl;
}

bool CarteBancaire::authenticate()
{
	int c;
	cout << "Veuillez entrer le code :";
	cin >> c;
	return c == code;
}
