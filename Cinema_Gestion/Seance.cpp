#include "Seance.h"

int Seance::count = 0;

Seance::Seance(Date d, Horaire hd, Horaire hf, Film* f, Salle s) :date(d), horaireDebut(hd), horaireFin(hf), film(f), salle(s)
{
	this->etat = true;
	count++;
	this->id = count;
	this->nbrereserves = 0;
	this->film->ajoterSeance(this);
}

void Seance::afficher() const
{
	cout << "Seance=>" << endl;
	cout << "\n\tDate:"; this->date.afficher();
	cout << "\n\tHoraire: "; this->horaireDebut.affiche(); cout << "-->"; this->horaireFin.affiche();
	cout << "\n\t"; this->film->afficher();
	cout << "\n\t"; this->salle.afficher();
}

bool Seance::reserverPlace(int num)
{
	if (this->salle.reserverPlace(num)) {
		this->nbrereserves++;
		return true;
	}
	return false;
}

void Seance::liberertous()
{
	this->salle.liberer();
	this->etat = true;
	this->nbrereserves = 0;
}

bool Seance::estPleine() const
{
	if (!this->salle.estdisponible())
		return true;
	return false;
}

bool Seance::operator==(Seance& s) const
{
	return this->horaireDebut == s.horaireDebut && this->date == s.date;
}

float Seance::getprixsalle() const
{
	return salle.getprixstandard();
}