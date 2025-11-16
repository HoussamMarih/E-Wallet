#include "ComptePaypal.h"

ComptePaypal::ComptePaypal(string t,string e, double s):Moyen_Paiement(t),email(e),solde(s)
{
}

void ComptePaypal::paiement(double montant) {
	if (montant <= solde) {
		solde -= montant;
		cout << "Paiement validé" << endl;
	}
	else {
		cout << "Solde insuffisant" << endl;
	}
}

void ComptePaypal::afficher() const
{
	cout << "----Compte Paypal----" << endl;
	cout << "Titulaire : " << titulaire << endl;
	cout << "Email : " << email << endl;
	cout << "Solde : " << solde << " DH" << endl;
}

void ComptePaypal::recharge()
{
	double montant;
	cout << "Veuillez entrer un montant à créditer : ";
	cin >> montant;
	if (montant > 0) {
		solde += montant;
		cout << "Montant crédité avec succés" << endl;
	}
}
