#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{
private:
	float frais ;
public:
	StandardWallet(string, float, string);
	void afficher() const override;
	virtual void afficherType() const;
	float calculerfrais(float);
	void payer(float);
	void payer(float montant, Wallet* beneficiaire);
	void transferer(float montant, Wallet* destination);
	~StandardWallet();

};

