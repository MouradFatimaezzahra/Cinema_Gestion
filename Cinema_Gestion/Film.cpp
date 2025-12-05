#include "Film.h"
Film::Film(string t, string g, int m, int age) :titre(t), genre(g), duree(m), agemin(age)
{
}

void Film::ajoterSeance(Seance* s)
{
	if (!this->seances.chercher(s)) {
		this->seances.ajouter(s);
		this->nbreseances++;
	}
}

void Film::supprimerSeance(Seance* s)
{
	if (this->seances.chercher(s)) {
		this->seances.supprimer(s);
		this->nbreseances--;
	}
}

void Film::afficher() const
{
	cout << "Film =>[ titre:" << this->titre << " | Genre:" << this->genre << " | Duree:" << this->duree << "min | nbr des seances:" << this->nbreseances << "]" << endl;
}

void Film::afficherSeances() const
{
	cout << "ses seances:" << endl;
	this->seances.afficher();
}

Film::~Film()
{
}
