#include "Ticket_Senior.h"

Ticket_Senior::Ticket_Senior(string c, Seance* se, Place* p) :
	Ticket(c, se, p)
{
}

float Ticket_Senior::calculerMontant() const
{
	float p = seance->getprixsalle();
	return p * 0.70f;//-30%
}

void Ticket_Senior::afficher() const
{
	this->Ticket::afficher();
	cout << "Ticket Senior" << endl;
}