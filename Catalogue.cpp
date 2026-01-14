//----- Réalisation de la classe <Catalogue> (fichier Catalogue.cpp) -----

//-------------------------------------------------------- Include systeme 
using namespace std;
#include <iostream>
#include <cstring>

//------------------------------------------------------ Include personnel 
#include "Catalogue.h"
#include "Liste.h"

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
void Catalogue::AfficherCatalogue() const
// Algorithme : méthode simple
{
    cout << "=== CATALOGUE (" << trajets->Taille() << " trajets) ===";
    cout << endl;

    if (trajets->Taille() == 0) 
    {
        cout << "Le catalogue est vide." << endl;
    } 
    else 
    {
        int i = 1;
        for (Noeud *n = trajets->ObtenirElement(0); n != nullptr; n = n->suivant)
        {
            cout << i << " : ";
            n->trajet->Afficher();
            cout << endl;
            i++;
        }
    }

    cout << "=============================";
    cout << (trajets->Taille() >= 10 ? "=" : "") << endl;
} //----- Fin de AfficherCatalogue


void Catalogue::AjouterTrajet(Trajet *trajet)
// Algorithme : méthode simple
{
    trajets->InsererFin(trajet);
    cout << "Trajet ajouté au catalogue !" << endl;
} //----- Fin de AjouterTrajet


void Catalogue::RechercherTrajet(const char* depart, const char* arrivee) const
// Algorithme : méthode simple
{
    cout << "### Recherche : " << depart << " -> " << arrivee << " ###";
    cout << endl;

    Liste *precedents = new Liste;
    int compteur = 0;
    rechercheRecursive(depart, arrivee, *precedents, compteur);

    if (compteur == 0)
    {
        cout << "Aucun trajet direct trouvé." << endl;
    }

    delete precedents;
} //----- Fin de RechercherTrajet


//-------------------------------------------- Constructeurs - destructeur
Catalogue::Catalogue()
// Algorithme : constructeur simple
{
#ifdef MAP
    cout << "Appel au constructeur de <Catalogue>" << endl;
#endif

    trajets = new Liste;
} //----- Fin de Catalogue


Catalogue::Catalogue(const Catalogue &unCatalogue)
// Algorithme : constructeur de copie simple
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <Catalogue>" << endl;
#endif

    trajets = new Liste(*unCatalogue.trajets);
} //----- Fin de Catalogue (constructeur de copie)


Catalogue::~Catalogue()
// Algorithme : destructeur simple
{
#ifdef MAP
    cout << "Appel au destructeur de <Catalogue>" << endl;
#endif

    delete trajets;  //  Maintenant la liste est vide
} //----- Fin de ~Catalogue


//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées

//-------------------------------------------------------- Méthodes privés
void Catalogue::rechercheRecursive(const char* depart, const char* arrivee,
    Liste &precedents, int &compteur) const
// Algorithme : 
//      Recherche tout les trajets depuis un depart et les ajoute à une liste
//      puis appelle récursivement cette fonction avec les nouveau trajets
//      Si l'arrivée est correcte, affiche tout le trajet depuis le début
//      de la liste
{
    if (strcmp(depart, arrivee) == 0)
    {
        compteur++;
        cout << compteur << " : ";
        for (Noeud *n = precedents.ObtenirElement(0); n != nullptr; n = n->suivant)
        {
            n->trajet->Afficher();
            cout << (n->suivant != nullptr ? " - " : "\n");
        }
    }
    else
    {
        for (Noeud *n = trajets->ObtenirElement(0); n != nullptr; n = n->suivant)
        {
            if (strcmp(n->trajet->ObtenirDepart(), depart) == 0)
            {
                precedents.InsererFin(n->trajet->Cloner());
                rechercheRecursive(n->trajet->ObtenirArrivee(), 
                    arrivee, precedents, compteur);
                precedents.SupprimerFin();
            }
        }
    }
} //----- Fin de rechercheRecursive