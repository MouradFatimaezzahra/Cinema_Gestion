#include "Ticket_Enfant.h"

Ticket_Enfant::Ticket_Enfant(string c, Seance* se, Place* p) :
	Ticket(c, se, p)
{
}


float Ticket_Enfant::calculerMontant() const
{
	float p = seance->getprixsalle();
	return p * 0.5f;//-50%
}

void Ticket_Enfant::afficher() const
{
	this->Ticket::afficher();
	cout << "Ticket Enfant" << endl;

}