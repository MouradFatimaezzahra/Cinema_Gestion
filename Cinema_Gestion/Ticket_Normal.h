#pragma once
#include "Ticket.h"
class Ticket_Normal :
    public Ticket
{
public:
    Ticket_Normal(string c, Seance* se, Place* p);
    float calculerMontant() const override;
    void afficher()const override;
};