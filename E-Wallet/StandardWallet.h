#pragma once
#include "Wallet.h"
class StandardWallet :public Wallet
{
public:
	StandardWallet(string, float, string);
	float calculerFrais(float montant) const;
	void consulter();
	void afficherType();
	bool payer(float montant);
	bool payer(float montant, string beneficiaire);
	bool transformer(float montant,Wallet & destination);
	~StandardWallet();
};

