#pragma once
#include<iostream>
#include"Film.h"
#include"Salle.h"
#include"Horaire.h"
#include"Date.h"

using namespace std;

class Film;

class Seance
{
private:
	static int count;
	int id;
	Horaire horaireDebut;
	Horaire horaireFin;
	Date date;
	Film* film;
	Salle salle;
	bool etat;
	int nbrereserves = 0;

public:

	Seance(Date d, Horaire hd, Horaire hf, Film* f, Salle s);
	void afficher()const;
	bool reserverPlace(int num);    // return true si OK
	void liberertous();
	bool estPleine()const;
	bool operator==(Seance& s)const;
	float getprixsalle() const;
	virtual ~Seance() {}
};