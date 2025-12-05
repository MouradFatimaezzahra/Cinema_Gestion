
#include "Place.h"

int Place::count = 0;

Place::Place()
{
	count++;
	this->num = count;
	this->dispo = true;
}


void Place::afficher() const
{
	cout << "Place Nº" << this->num << (dispo ? "(occupee)" : "(libre)") << endl;
}


bool Place::estreservee() const
{
	return !this->dispo;
}

void Place::reserver()
{
	if (!this->dispo)
		cout << "Place deja reservee!" << endl;
	else
		this->dispo = false;
}

int Place::getnum() const
{
	return this->num;
}

void Place::liberer()
{
	this->dispo = true;
}