#pragma once
#include <iostream>
#include <type_traits> 
using namespace std;
template<class T>
class TableauGenerique
{
protected:

    int taille;
    T* tab; // tableau dynamique de réels
    bool deepDelete;
public:
    // Constructeur
    TableauGenerique(int n = 0, bool deep = true);

    // Constructeur par défaut
    //TableauGenerique();

    // Constructeur de recopie
    TableauGenerique(const TableauGenerique<T>& Tab)
    {
        this->taille = Tab.taille;
        this->deepDelete = Tab.deepDelete;
        if (this->taille > 0) {
            this->tab = new T[this->taille];
            for (int i = 0; i < this->taille; ++i)
                this->tab[i] = Tab.tab[i];
        }
        else {
            this->tab = nullptr;
        }
    }

    // Opérateur d'affectation
    TableauGenerique<T>& operator=(const TableauGenerique<T>& autre);

    // Surcharge de l’opérateur []
    T& operator[](int index);

    // Méthode d'affichage
    void afficher() const;
    void ajouter(T val);
    bool supprimer(T val);
    bool chercher(T val) const;
    int getTaille() const;

    // Destructeur
    ~TableauGenerique()
    {
        if (this->deepDelete) {
            delete[] tab;
            tab = nullptr;
        }
    }
};
template<class T>
TableauGenerique<T>::TableauGenerique(int n, bool deep) :deepDelete(deep)
{
    if (n <= 0) {
        this->taille = 0;
        this->tab = nullptr;
    }
    else {
        this->taille = n;
        this->tab = new T[taille];
        for (int i = 0; i < this->taille; ++i)
            this->tab[i] = T();
    }
}
/*template<class T>
TableauGenerique<T>::TableauGenerique()
{
    this->taille = 0;
    this->tab = nullptr;
}*/
template<class T>
TableauGenerique<T>& TableauGenerique<T>::operator=(const TableauGenerique<T>& Tab)
{
    if (this != &Tab) {
        delete[] this->tab;
        this->deepDelete = Tab.deepDelete;
        this->taille = Tab.taille;
        if (this->taille > 0) {
            this->tab = new T[this->taille];
            for (int i = 0; i < this->taille; ++i)
                this->tab[i] = Tab.tab[i];
        }
        else {
            this->tab = nullptr;
        }
    }
    return *this;
}
template<class T>
T& TableauGenerique<T>::operator[](int index)
{
    if (index < 0 || index >= this->taille) {
        cout << "Index hors limites!" << endl;
        exit(EXIT_FAILURE);
    }
    else
        return this->tab[index];
}

template<class T>
void TableauGenerique<T>::afficher() const
{
    if (this->taille == 0) {
        cout << "Tableau vide!" << endl;
        return;
    }


    for (int i = 0; i < taille; ++i) {
        if constexpr (std::is_pointer<T>::value) {
            if (tab[i])
                tab[i]->afficher();  // Appelle afficher() sur l’objet pointé
            else
                cout << "[null]" << endl;
        }
        else {
            cout << tab[i] << " ";
        }
    }
    cout << endl;

}
template<class T>
inline int TableauGenerique<T>::getTaille() const
{
    return this->taille;
}
template<class T>
inline void TableauGenerique<T>::ajouter(T val)
{
    T* nouveauTab = new T[this->taille + 1];
    for (int i = 0; i < this->taille; ++i)
        nouveauTab[i] = this->tab[i];
    nouveauTab[this->taille] = val;
    delete[] this->tab;
    this->tab = nouveauTab;
    this->taille++;
}

template<class T>
inline bool TableauGenerique<T>::supprimer(T val)
{
    int index = -1;
    for (int i = 0; i < this->taille; ++i) {
        if (this->tab[i] == val) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        return false; // Valeur non trouvée
    }
    T* nouveauTab = new T[this->taille - 1];
    int j = 0;
    for (int i = 0; i < this->taille; ++i) {
        if (i != index) {
            nouveauTab[j++] = this->tab[i];
        }
    }
    delete[] this->tab;
    this->tab = nouveauTab;
    this->taille--;
    return true;
}

template<class T>
inline bool TableauGenerique<T>::chercher(T val) const
{
    for (int i = 0; i < this->taille; ++i) {
        if (this->tab[i] == val) {
            return true;
        }
    }
    return false;
}
