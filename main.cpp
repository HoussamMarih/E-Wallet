#include <iostream>
#include "CarteBancaire.h"
#include "ComptePaypal.h"
#include "PortefeuilleCrypto.h"
#include "EWallet.h"

int main()
{
    CarteBancaire* c1 = new CarteBancaire("Mohamed", 1234, 2000);
    ComptePaypal* c2 = new ComptePaypal("Mohamed", "mohamed@gmail.com", 40000);
    PortefeuilleCrypto* c3 = new PortefeuilleCrypto("Mohamed", "abc123", 1234, 23000);

    c1->afficher();
    c2->afficher();
    c3->afficher();

    EWallet ewallet1;
    ewallet1.ajouterMoyenPaiement(c1);
    ewallet1.ajouterMoyenPaiement(c2);
    ewallet1.ajouterMoyenPaiement(c3);

    ewallet1.afficher();
    ewallet1.paiementGlobale(200);
    ewallet1.afficher();
}
