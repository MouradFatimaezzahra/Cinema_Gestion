// Cinema_Gestion.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Cinema.h"
#include"Admin.h"
#include"Responsable.h"
#include"Client.h"
#include"Film.h"
#include"Seance.h"
#include"TableauGenerique.h"
#include"Salle.h"
#include"IPayable.h"
#include"Ticket_Enfant.h"
#include"Ticket_etudiant.h"
#include"Ticket_Senior.h"
#include"Ticket_Normal.h"
using namespace std;
#include"Reservation.h"
#include"Ticket.h"

int main()
{
    //responsable username =>respo1 , password=>5678
    Date d1(1, 7, 2024);
    Horaire h1(20, 0);
    Horaire h2(22, 30);

    Cinema* C1 = new Cinema("CineStar", "123 Rue du Cinema");

    Admin* admin = new Admin("admin", 1234, C1);
    C1->changeradmin(admin);
    Responsable* resp = new Responsable("resp1", 5678, C1);
    C1->addRespo(resp);
    Film film1("Inception", "Sci-Fi", 148, 13);
    resp->addFilm(&film1);

    Salle* salle1 = new Salle();
    resp->addSalle(salle1);

    Seance* seance1 = new Seance(d1, h1, h2, &film1, *salle1);
    resp->addSeance(seance1);
    C1->afficher();
    C1->addfilm(&film1);
    cout << endl;
    Film* film2 = new Film("Toy Story", "Animation", 81, 0);
    C1->addfilm(film2);
    seance1->afficher();
    cout << endl;

    film1.afficher();
    cout << endl; cout << endl;
    Client* client1 = new Client("client1", 91011, "ccccc@gmail.com");

    Place* p1 = new Place();
    Place* p2 = new Place();
    Ticket* t1 = new Ticket_etudiant("5", seance1, p1);

    Reservation* r1 = new Reservation("R001", client1, t1);
    salle1->reserverPlace(p1->getnum());
    client1->reserver(r1);

    client1->reserver(new Reservation("R002", client1, new Ticket_Enfant("3", seance1, p2)));
    client1->afficher();

    delete C1;
    delete resp;
    delete client1;
    delete p1;
    delete p2;
    delete t1;
    delete r1;
    delete film2;
    delete salle1;
    delete seance1;

    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
