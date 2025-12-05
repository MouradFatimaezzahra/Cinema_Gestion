#pragma once
#include<iostream>
using namespace std;

// Ajoutez une déclaration anticipée pour la classe Cinema
class Cinema;

#include "Personne.h"
#include "Salle.h" 
#include "Film.h"
#include "Seance.h"
#include "Responsable.h"
#include "TableauGenerique.h"

class Responsable;

class Admin :
    public Personne
{
private:
    Cinema* cinema;
public:
    Admin(string l, int p, Cinema* c);
    void afficher()const override;
    void addRespo(Responsable* a);
    void addSalle(Salle* s);
    void addFilm(Film* f);
    void addSeance(Seance* s);
    void removeRespon(Responsable* a);
    void removeSalle(Salle* s);
    void removeFilm(Film* f);
    ~Admin()override {};
};


