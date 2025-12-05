#include "SeanceVosterFR.h"

SeanceVosterFR::SeanceVosterFR(Date d, Horaire hd, Horaire hf, Film* f, Salle s) :Seance(d, hd, hf, f, s)
{
}

void SeanceVosterFR::afficher() const
{
    cout << "seance=>" << endl;
    cout << "\n\ttype:" << this->version << endl;
    Seance::afficher();
}