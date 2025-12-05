#pragma once
#include "Seance.h"
#include"Film.h"
#include"Salle.h"
#include"Horaire.h"
#include<iostream>
using namespace std;
class SeanceVosterFR :
    public Seance
{
private:
    const string version = "VosterFR";
public:
    SeanceVosterFR(Date d, Horaire hd, Horaire hf, Film* f, Salle s);
    void afficher()const;
    ~SeanceVosterFR() {}
};