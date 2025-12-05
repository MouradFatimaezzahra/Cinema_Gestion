#pragma once
#include<iostream>
using namespace std;


class Horaire
{
private:
	int heure;
	int minute;
public:
	Horaire(int h, int m);
	void affiche()const;
	bool operator==(const Horaire& other) const;
};