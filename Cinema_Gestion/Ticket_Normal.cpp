#include "Ticket_Normal.h"

Ticket_Normal::Ticket_Normal(string c, Seance* se, Place* p) :
	Ticket(c, se, p)
{
}

float Ticket_Normal::calculerMontant() const
{
	float p = seance->getprixsalle();
	return p;
}

void Ticket_Normal::afficher() const
{
	this->Ticket::afficher();
	cout << "Ticket Normal" << endl;
}