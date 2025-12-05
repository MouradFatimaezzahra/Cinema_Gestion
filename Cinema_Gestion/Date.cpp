#include "Date.h"

Date::Date(int j, int m, int a) :jour(j), mois(m), annee(a)
{
}

void Date::afficher() const
{
	cout << this->jour << "/" << this->mois << "/" << this->annee;
}

bool Date::operator==(const Date& d) const
{
	return this->annee == d.annee && this->mois == d.mois && this->jour == d.jour;
}