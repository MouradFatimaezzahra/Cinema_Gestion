#include "Ticket.h"


Ticket::Ticket(string c, Seance* se, Place* p) :code(c), seance(se), place(p)
{
}


void Ticket::afficher()const
{
	cout << "\n====TICKET====\n";
	cout << "Code :" << this->code << endl;

	if (this->place) {
		cout << "Place  :";
		this->place->afficher();
	}
	if (this->seance) {
		cout << "Seance  :";
		this->seance->afficher();
	}

	cout << "Prix: " << this->calculerMontant() << "DH" << endl;
	cout << "Type: ";
}

bool Ticket::reserverplace()
{

	if (this->place && !(this->place->estreservee())) {
		this->place->reserver();
		return true;
	}
	return false;
}

void Ticket::libererplace()
{
	if (this->place) {
		this->place->liberer();
	}

}