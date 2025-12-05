#pragma once
#include"Client.h"
#include"Ticket.h"

class Client;
class Ticket;

class Reservation
{
private:
	string code;
	Client* client;
	Ticket* ticket;
	bool valide;

public:
	Reservation(string c, Client* cl, Ticket* t);
	void afficher() const;
	bool confirmer();
	void annuler();

};
