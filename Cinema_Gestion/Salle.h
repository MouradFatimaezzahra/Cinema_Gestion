#pragma once
#include<iostream>
using namespace std;
#include"Place.h"
#include"TableauGenerique.h"
class Salle
{
private:
	static int count;
	int id;
	bool disponible;
	TableauGenerique<Place> place;
protected:
	string type = "S.Normal";
	int capacite;
	float prixstandard;
public:
	Salle();
	virtual void afficher()const;
	bool estdisponible()const;

	void occuper();
	void liberer();

	virtual bool reserverPlace(int num);

	virtual float getprixstandard()const;

	virtual ~Salle() {}

};