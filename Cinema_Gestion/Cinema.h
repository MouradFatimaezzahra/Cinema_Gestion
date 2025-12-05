#pragma once
#include<iostream>
using namespace std;
#include"Admin.h"
#include"Seance.h"
#include"Film.h"
#include"Salle.h"

#include"Client.h"

// Ajout d'une déclaration anticipée pour Responsable 
class Responsable;

class Admin;

class Cinema
{
private:
	string nom;
	string adresse;
	TableauGenerique<Film*> films;
	TableauGenerique<Salle*> salles;
	TableauGenerique<Seance*> seances;
	TableauGenerique<Client*> clients;
	TableauGenerique<Responsable*> responsable;
	Admin* admin;
	int nbreseances = 0;
	int nbrefilms = 0;
	int nbresalles = 0;

public:
	Cinema(string n, string adr);
	void afficher() const;
	void changeradmin(Admin* a);
	//ajouter :
	void addfilm(Film* f);
	void addClient(Client* c);
	void addsalle(Salle* s);
	void addSeance(Seance* s);
	void addRespo(Responsable* r);
	//supprimer :
	void removeRespo(Responsable* r);
	void removeClient(Client* c);
	void removeFilm(Film* f);
	void removeSalle(Salle* s);
	void removeSeance(Seance* s);
	//authentifier
	template<class T>
	bool verifierUtilisateur(const string& log, const int& mdp, TableauGenerique<T>& l);

	bool authentifierResponsable(string l, int p);
	bool authentifierClient(string l, int p);
	bool authentifierAdmin(string l, int p);
	~Cinema();
};
template<class T>

inline bool Cinema::verifierUtilisateur(const string& log, const int& mdp, TableauGenerique<T>& l)
{
	for (int i = 0; i < l.getTaille(); ++i) {
		if (l[i]->auth(log, mdp)) {
			return true;
		}
	}
	return false;
}