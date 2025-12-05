#include "Ticket_etudiant.h"

Ticket_etudiant::Ticket_etudiant(string c, Seance* se, Place* p) :
	Ticket(c, se, p)
{
}

float Ticket_etudiant::calculerMontant() const
{
	float p = seance->getprixsalle();
	return p * 0.75f;//-25%
}

void Ticket_etudiant::afficher() const
{
	this->Ticket::afficher();
	cout << "Ticket Etudiant" << endl;

}