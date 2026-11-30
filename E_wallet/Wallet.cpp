#include "Wallet.h"
int Wallet::compt = 0;
Wallet::Wallet(string t, float s, string d)
	:id(++compt)
{
    this->titulaire = t;
    this->solde = s;
    this->devise = d;
    ++nbWallets;
}

void Wallet::afficher() const
{
    cout<<"==========Wallet==========" << endl;
    cout<<"identifiant : "<< this->compt << endl;
    cout<<"le titulaire : "<< this->titulaire << endl;
    cout<<"le solde : "<< this->solde << endl;
    cout<<"devise : "<< this->devise << endl;
    cout<<"le nombre totale des portefeuilles : "<< this->nbWallets << endl;
}

float Wallet::deposer(float montant )
{
    if (montant < 0) {
        cout<<"Montant invalide!" << endl;
		return this->solde;
    }
    else
    return this->solde+=montant;
}

float Wallet::retirer(float montant)
{
    if (montant < 0 || montant > this->solde) {
        cout << "solde insuffisant!" << endl;
        return this->solde;
    }
    else
    return this->solde-=montant;
}

bool Wallet::operator=(Wallet* w)
{
    if (this->devise == w->devise) {
        return true;
    }
    return false;
}


Wallet::~Wallet()
{
}
