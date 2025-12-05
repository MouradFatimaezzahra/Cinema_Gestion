#pragma once
#include"IPayable.h"
#include"Film.h"
#include"Salle.h"

class Ticket : public IPayable
{
protected:
	Seance* seance;
private:
	string code;
	Place* place;
public:
	Ticket(string c, Seance*, Place*);
	virtual float calculerMontant() const = 0;
	virtual void afficher()const;
	bool reserverplace();
	void libererplace();
};