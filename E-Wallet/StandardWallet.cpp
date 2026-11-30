#include "StandardWallet.h"
StandardWallet::StandardWallet(string a, float b, string c):Wallet(a,b,c)
{
}
void StandardWallet::consulter() {
	cout << "consulter de standardWallets" << endl;
	this->Wallet::consulter();
}

void StandardWallet::afficherType()
{
	cout << "portefeuille standard" << endl;
}

float StandardWallet::calculerFrais(float montant) const
{
	float frais =montant * 0.2;
	return frais;
}


bool StandardWallet::payer(float montant)
{
	float frais = calculerFrais(montant);
	float total = montant + frais;
	retirer(total);
}

bool StandardWallet::payer(float montant,string beneficiaire)
{
	this->payer(montant);
	cout << "le beneficiaire est :" << beneficiaire << endl;
}

bool StandardWallet::transformer(float montant,Wallet&destination)
{
	if (operator==(destination)) {
	//PremiumWallet::  
	}
	
}


StandardWallet::~StandardWallet() {
}