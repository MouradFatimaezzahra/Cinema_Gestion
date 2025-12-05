#include "Horaire.h"

Horaire::Horaire(int h, int m) :heure(h), minute(m)
{
}

void Horaire::affiche() const
{
	cout << this->heure << ":" << this->minute;
}

bool Horaire::operator==(const Horaire& other) const
{
	if (this->heure == other.heure && this->minute == other.minute)
		return true;
	return false;
}
