#pragma once
#include "Ticket.h"
class Ticket_Enfant :
    public Ticket
{
public:
    Ticket_Enfant(string c, Seance* se, Place* p);
    float calculerMontant() const override;
    void afficher()const override;
};