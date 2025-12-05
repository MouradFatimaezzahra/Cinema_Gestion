#include "SeanceVosterANG.h"


SeanceVosterANG::SeanceVosterANG(Date d, Horaire hd, Horaire hf, Film* f, Salle s) : Seance(d, hd, hf, f, s)
{
}

void SeanceVosterANG::afficher() const
{
    cout << "seance=>" << endl;
    cout << "\n\ttype:" << this->version << endl;
    Seance::afficher();
}