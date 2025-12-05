#include "Responsable.h"

Responsable::Responsable(string l, int p, Cinema* c) :Personne(l, p), cinema(c)
{

}

void Responsable::afficher() const
{
	cout << "Responsable=>["; Personne::afficher(); cout << "]" << endl;
}

void Responsable::addSalle(Salle* s)
{
	string l; int p;
	cout << "Responsable=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->addsalle(s);
		cout << "Salle ajoutee avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl;
		cout << endl;
	}
}

void Responsable::addFilm(Film* f)
{
	string l; int p;
	cout << "Responsable=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->addfilm(f);
		cout << "Film ajoute avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl;
		cout << endl;
	}

}

void Responsable::addSeance(Seance* s)
{
	string l; int p;
	cout << "Responsable=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->addSeance(s);
		cout << "Seance ajoutee avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl;
		cout << endl;
	}
}
void Responsable::addClient(Client* c)
{
	string l; int p;
	cout << "Responsable=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->addClient(c);
		cout << "Client ajoute avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl;
		cout << endl;
	}
}

