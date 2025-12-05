#pragma once
#include "Reservation.h"
#include"Personne.h"
#include"TableauGenerique.h"

#include<iostream>
using namespace std;

class Reservation;
class Client :public Personne
{
private:
	TableauGenerique<Reservation*> reservations;//une liste stockant des Reservations

	string email;
public:
	Client(string l, int mdp, string e);
	void afficher()const override;

	bool reserver(Reservation* r);

	~Client()override;

};

