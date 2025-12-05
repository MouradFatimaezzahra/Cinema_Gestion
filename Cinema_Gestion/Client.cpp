#include "Client.h"

Client::Client(string n, int mdp, string e) :Personne(n, mdp), email(e), reservations(0, true)
{
}

void Client::afficher() const
{
	cout << "Client => [";
	Personne::afficher(); cout << " | email:" << this->email << " ]" << endl;
	cout << "Tickets reserves:" << endl;
	reservations.afficher();
}

bool Client::reserver(Reservation* r)
{

	if (!r) return false;
	if (r->confirmer() != true)
		return false;
	reservations.ajouter(r);
	return true;
}

Client::~Client()
{
}
