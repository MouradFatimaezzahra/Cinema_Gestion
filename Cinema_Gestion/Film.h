#pragma once
#include<iostream>
using namespace std;

// Ajout d'une déclaration anticipée pour Seance
class Seance;

#include"Seance.h"
#include"TableauGenerique.h" 


class Film
{
private:
	string titre;
	string  genre;
	int duree;
	int agemin;
	TableauGenerique<Seance*> seances;
	int nbreseances = 0;
public:
	Film(string t, string g, int m, int age);
	void ajoterSeance(Seance* s);
	void supprimerSeance(Seance* s);
	void afficher() const;
	void afficherSeances()const;
	~Film();
};

