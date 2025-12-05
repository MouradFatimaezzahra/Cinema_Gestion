#pragma once
#include "Seance.h"
#include"Film.h"
#include"Salle.h"
#include"Date.h"
#include"Horaire.h"
#include<iostream>
using namespace std;
class SeanceVF :
    public Seance
{
private:
    const string version = "VF";
public:
    SeanceVF(Date d, Horaire hd, Horaire hf, Film* f, Salle s);
    void afficher()const;

    ~SeanceVF() {}
};