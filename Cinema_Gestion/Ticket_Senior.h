#pragma once
#include "Ticket.h"

class Ticket_Senior :
    public Ticket
{
public:
    Ticket_Senior(string c, Seance* se, Place* p);
    float calculerMontant() const override;
    void afficher()const override;
};