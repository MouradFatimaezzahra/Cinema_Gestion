#pragma once
#include<iostream>
using namespace std;

class Personne
{
private:
    static int count;
    int num;

    string login;
    int mdp;


public:
    Personne(string l, int mdp);
    virtual void afficher()const;
    bool auth(string log, int mdp)const;
    virtual ~Personne() {}
};

