#include "Wallet.h"
#include "StandardWallet.h"
int Wallet ::  compteur = 0;
 int Wallet::nbWallets= 0;
Wallet::Wallet(string a, float b, string c):id(++compteur),devise(c)
{
	this->titulaire = a;
	this->solde = b;
	nbWallets++  ;
}

float Wallet::deposer(float montant)
{
	if(montant >0)
	this->solde = solde + montant;

	return solde;
}

bool Wallet::retirer(float montant)
{
	if (montant > 0 && montant <= solde) {
		this->solde =  solde -montant;
		return true;
	}
	else {
		return false;
	}
}


bool Wallet::operator==(Wallet& d)
{
	if (this->devise == d.devise)
		return true;
	else {
		return false;
	}
}

void Wallet::consulter()
{
	cout << "l'id est :" << id << endl;
	cout << "le titulaire est :" << titulaire << endl;
	cout << "solde est :" << solde << endl;
	cout << "devise est :" << devise << endl;
}

Wallet::~Wallet()
{
}
