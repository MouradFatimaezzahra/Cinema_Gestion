#include "SeanceVF.h"

SeanceVF::SeanceVF(Date d, Horaire hd, Horaire hf, Film* f, Salle s) :Seance(d, hd, hf, f, s)
{
}

void SeanceVF::afficher() const
{
    cout << "seance=>" << endl;
    cout << "\n\ttype:" << this->version << endl;
    Seance::afficher();
}