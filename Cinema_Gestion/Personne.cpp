#include "Personne.h"

int Personne::count = 0;

Personne::Personne(string l, int mdp) :login(l), mdp(mdp)
{
	count++;
	this->num = count;
}

void Personne::afficher() const
{
	cout << "Num: " << this->num << " | Login: " << this->login;
}

bool Personne::auth(string log, int mdp) const
{
	return this->login == log && this->mdp == mdp;
}
