#include "PortefeuilleCrypto.h"

PortefeuilleCrypto::PortefeuilleCrypto(string t, string a, int c, double b):Moyen_Paiement(t),adresseBlockchain(a),cle(c),balance(b)
{
}

void PortefeuilleCrypto::paiement(double montant)
{
	int c;
	cout << "Veuillez entrer la clé privée :";
	cin >> c;
	if (authenticate()){
		if (montant <= balance) {
			balance -= montant;
			cout << "Paiement validé" << endl;
		}
		else {
			cout << "Solde insuffisant" << endl;
		}
	}
	else {
		cout << "La clé est incorrect." << endl;
	}
}

void PortefeuilleCrypto::afficher() const
{
	cout << "----Portefeuille Crypto----" << endl;
	cout << "Titulaire : " << titulaire << endl;
	cout << "Adresse Blockchain : " << adresseBlockchain << endl;
	cout << "Balance : " << balance << " DH" << endl;
}

bool PortefeuilleCrypto::authenticate()
{
	int c;
	cout << "Veuillez entrer le code :";
	cin >> c;
	return c == cle;
}

void PortefeuilleCrypto::recharge() {
	double montant;
	cout << "Veuillez entrer un montant à créditer : ";
	cin >> montant;
	if (montant > 0) {
		balance += montant;
		cout << "Montant crédité avec succés" << endl;
	}
}