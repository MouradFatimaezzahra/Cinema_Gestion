#include "Reservation.h"

Reservation::Reservation(string c, Client* cl, Ticket* t)
{
	this->code = c;
	this->client = cl;
	this->ticket = t;
	this->valide = false;
}

void Reservation::afficher() const
{
	cout << "====RESERVATION====" << endl;
	cout << "Code:  " << this->code << endl;
	cout << "Statut : " << (valide ? "Confirmee" : "En attente") << endl;


	if (this->ticket)
		this->ticket->afficher();
}

bool Reservation::confirmer()
{
	if (this->ticket && this->ticket->reserverplace()) {
		this->valide = true;
		cout << "Reservation confirmee !" << endl;
		return true;
	}
	else {
		cout << "Impossible de confirmer la Reservation !" << endl;
		return false;
	}
}

void Reservation::annuler()
{
	if (this->valide && this->ticket) {
		this->ticket->libererplace();
		this->valide = false;
		cout << "Reservation Annulee!" << endl;
	}
}
