#pragma once
using namespace std;
#include<iostream>
 class Wallet
{
private:
	const int id;
	static int compt;
	string titulaire;
	float solde;
	string devise;//- dollar , euro, dh ...
	static int nbWallets;

public:
	Wallet(string,float,string);
	virtual void afficher() const;
	float deposer(float montant);
	float retirer(float montant);
	bool operator=(Wallet* w);
	virtual float calculerfrais(float)=0;//depend de type
	~Wallet();
};

