#include "SeanceVO.h"

SeanceVO::SeanceVO(Date d, Horaire hd, Horaire hf, Film* f, Salle s) :Seance(d, hd, hf, f, s)
{
}

void SeanceVO::afficher() const
{
    cout << "seance=>" << endl;
    cout << "\n\ttype:" << this->version << endl;
    Seance::afficher();
}