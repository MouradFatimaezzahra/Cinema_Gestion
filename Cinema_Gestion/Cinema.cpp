#include "Cinema.h"

Cinema::Cinema(string n, string adr) : nom(n), adresse(adr), films(0, false), salles(0, true),
seances(0, true), clients(0, false), responsable(0, true)
{
	this->nbrefilms = 0;
	this->nbresalles = 0;
	this->nbreseances = 0;
	this->admin = nullptr;
}

void Cinema::addfilm(Film* f)
{
	if (!f)  return;
	this->films.ajouter(f);
	this->nbrefilms++;
}

void Cinema::addClient(Client* c)
{
	if (!c)  return;
	this->clients.ajouter(c);
}

void Cinema::addsalle(Salle* s)
{
	if (!s)  return;

	this->salles.ajouter(s);
	this->nbresalles++;
}



void Cinema::addSeance(Seance* s)
{
	if (!s)  return;
	//if(this->seances==s)return;
	this->seances.ajouter(s);
	this->nbreseances++;
}

void Cinema::addRespo(Responsable* r)
{
	this->responsable.ajouter(r);
}

void Cinema::removeFilm(Film* f)
{
	if (!f)  return;
	if (this->films.supprimer(f))
		this->nbrefilms--;
}

void Cinema::removeSalle(Salle* s)
{
	if (!s)  return;
	if (this->salles.supprimer(s))
		this->nbresalles--;
}

void Cinema::removeSeance(Seance* s)
{
	if (!s)  return;
	if (this->seances.supprimer(s))
		this->nbreseances--;
}

void Cinema::removeRespo(Responsable* r)
{
	this->responsable.supprimer(r);
}

void Cinema::removeClient(Client* c)
{
	this->clients.supprimer(c);
}

void Cinema::afficher() const
{
	cout << "::CINEMA::" << endl;
	cout << "\tnom:" << this->nom << endl;
	cout << "\tadresse:" << this->adresse << endl;
	cout << "\tnombre des:\tFilms: " << this->films.getTaille() << " | Salle: " << this->salles.getTaille() << " | Seance: " << this->seances.getTaille() << endl;
}

void Cinema::changeradmin(Admin* a)
{
	this->admin = a;
}

bool Cinema::authentifierAdmin(string l, int p)
{
	return this->admin->auth(l, p);
}



bool Cinema::authentifierClient(string l, int p)
{
	return this->verifierUtilisateur(l, p, this->clients);
}

bool Cinema::authentifierResponsable(string l, int p)
{
	return this->verifierUtilisateur(l, p, this->responsable);
}

Cinema::~Cinema()
{
	if (this->admin) {
		delete this->admin;
		admin = nullptr;
	}
}
