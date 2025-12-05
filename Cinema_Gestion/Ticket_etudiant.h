#pragma once
#include "Ticket.h"

class Ticket_etudiant :public Ticket
{
public:
	Ticket_etudiant(string c, Seance* se, Place* p);
	float calculerMontant() const override;
	void afficher()const override;

};