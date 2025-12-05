#include "Salle.h"

int Salle::count = 0;
Salle::Salle() :place(capacite, true)
{
    count++;
    this->id = count;
    this->disponible = true;
    this->capacite = 200;
    this->prixstandard = 85.00;
    this->type = "S.Normal";
    for (int i = 0; i < this->capacite; i++)
    {
        place.ajouter(Place());
    }
}

void Salle::afficher() const
{
    cout << this->type << "=> [ "; this->type;
    cout << "num:" << this->id << " | Capacite:" << this->capacite << " | Disponible: " << this->estdisponible() << "]" << endl;
}

bool Salle::estdisponible() const
{
    return this->disponible;
}

void Salle::occuper()
{
    for (int i = 1; i <= this->capacite; i++)
    {
        this->reserverPlace(i);
    }
    this->disponible = false;
}

void Salle::liberer()
{
    for (int i = 0; i < this->capacite; i++)
    {
        this->liberer();
    }
    this->disponible = true;
}

bool Salle::reserverPlace(int num)
{
    if (num < 0 || num >= this->capacite) return false;

    if (!this->estdisponible()) {
        this->occuper();
        return false;
    }


    Place& p = this->place[num - 1];
    if (p.estreservee()) {
        cout << "Place deja reservee!" << endl;
        return false;
    }
    else {
        p.reserver();
        return true;
    }

}

float Salle::getprixstandard() const
{
    return this->prixstandard;
}
