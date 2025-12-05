#pragma once
#include "Seance.h"
#include"Film.h"
#include"Salle.h"
#include"Horaire.h"
#include<iostream>
using namespace std;
class SeanceVO :
    public Seance
{
private:
    const string version = "VO";
public:
    SeanceVO(Date d, Horaire hd, Horaire hf, Film* f, Salle s);
    void afficher()const;
    ~SeanceVO() {};

};