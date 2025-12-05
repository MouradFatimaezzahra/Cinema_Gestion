#include "Admin.h"

Admin::Admin(string l, int p, Cinema* c) :Personne(l, p), cinema(c)
{
}

void Admin::afficher() const
{
	cout << "Administrateur=>["; Personne::afficher(); cout << "]" << endl;

}
//ajout
void Admin::addRespo(Responsable* a)
{
	string l; int p;
	cout << "Admin=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->addRespo(a);
		cout << "Responsable ajoute avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl;
		cout << endl;
	}
}

void Admin::addSalle(Salle* s)
{
	string l; int p;
	cout << "Admin=>saisir:\n username: "; cin >> l;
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

void Admin::addFilm(Film* f)
{
	string l; int p;
	cout << "Admin=>saisir:\n username: "; cin >> l;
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

void Admin::addSeance(Seance* s)
{
	string l; int p;
	cout << "Admin=>saisir:\n username: "; cin >> l;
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
//supprimer

void Admin::removeRespon(Responsable* a)
{
	string l; int p;
	cout << "Admin=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->removeRespo(a);
		cout << "Responsable supprime avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl;
		cout << endl;
	}
}

void Admin::removeSalle(Salle* s)
{
	string l; int p;
	cout << "Admin=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->removeSalle(s);
		cout << "Salle supprimee avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl; cout << endl;
	}
}

void Admin::removeFilm(Film* f)
{
	string l; int p;
	cout << "Admin=>saisir:\n username: "; cin >> l;
	cout << "password:"; cin >> p;
	if (this->auth(l, p)) {
		this->cinema->removeFilm(f);
		cout << "Film supprime avec succes!" << endl;
		cout << endl;
	}
	else {
		cout << "Authentification echouee! " << endl;
		cout << endl;
	}
}
