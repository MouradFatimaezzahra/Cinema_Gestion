#pragma once
#include<iostream>
using namespace std;
#include "Cinema.h" 
#include "Personne.h"
#include "Film.h"
#include "Seance.h"
#include "Salle.h"
#include "Client.h"

class Responsable : public Personne
{
private:
    Cinema* cinema;

public:
    Responsable(string l, int p, Cinema* c);
    void afficher() const override;
    void addSalle(Salle* s);
    void addFilm(Film* f);
    void addSeance(Seance* s);
    void addClient(Client* c);
    ~Responsable() override {}
};

