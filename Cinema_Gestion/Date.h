#pragma once
#include<iostream>
using namespace std;

class Date
{
private:
	int jour;
	int mois;
	int annee;
public:
	Date(int j, int m, int a);
	void afficher()const;
	bool operator==(const Date& d)const;
};