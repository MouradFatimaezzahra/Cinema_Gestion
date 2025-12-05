#pragma once
#include "Seance.h"
#include"Film.h"
#include"Salle.h"
#include"Horaire.h"
#include<iostream>
using namespace std;
class SeanceVosterANG :
    public Seance
{
private:
    const string version = "VosterANG";
public:
    SeanceVosterANG(Date d, Horaire hd, Horaire hf, Film* f, Salle s);
    void afficher()const;
    ~SeanceVosterANG() {};
};