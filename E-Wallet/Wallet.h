#pragma once
#include <iostream>
using namespace std;
class Wallet
{
private:
	const int id;
	string titulaire;
	float solde;
	const string devise;
	static int nbWallets;
	static int compteur;
public:
	Wallet(string,float,string);
	float deposer(float montant );
	bool retirer(float montant);
	virtual void consulter();
	virtual float calculerFrais(float montant)const =0;
	bool operator==(Wallet &d);
	virtual ~Wallet();
};

