#include "StandardWallet.h"

StandardWallet::StandardWallet(string t, float s , string d)
	:Wallet(t,s,d)
{
	this->frais =0.02;
}

void StandardWallet::afficher() const
{
	Wallet::afficher();
	cout <<"le frais : " << this->frais << endl;
}

void StandardWallet::afficherType() const
{
	cout << "Type : Wallet standard " << endl;
}

float StandardWallet::calculerfrais(float montant)
{
	if (montant < 0) {
		cout << "montant invalide!" << endl;
	}
	else
	return montant+=montant*frais ;
}

float StandardWallet::payer(float montant)
{
	this->retirer(calculerfrais(montant));
	//pas faire solde-=calculerfrais
	//car solde est inaccessible
	
}

void StandardWallet::payer(float montant, Wallet* beneficiaire)
{
	this->retirer(calculerfrais(montant));
	beneficiaire->deposer(montant);
		
}


void StandardWallet::transferer(float montant, Wallet* destination)
{
	if (this->Wallet::operator=(destination) == true) {
		this->retirer(calculerfrais(montant));
		destination->deposer(montant);
		cout << "transfert effectue!" << endl;
	}
	else {
		cout << "pas le meme devise!!" << endl;
	}
}


StandardWallet::~StandardWallet()
{
}
