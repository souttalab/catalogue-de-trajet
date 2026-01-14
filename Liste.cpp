/*************************************************************************
                            Liste  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//--------- Réalisation de la classe <Liste> (fichier Liste.cpp) ---------

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
using namespace std;
#include <iostream>

//------------------------------------------------------ Include personnel
#include "Liste.h"

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
void Liste::InsererDebut (Trajet *trajet)
// Algorithme : méthode simple
{
    Noeud *nouveauNoeud = new Noeud;
    nouveauNoeud->trajet = trajet;
    nouveauNoeud->suivant = debut;
    
    debut = nouveauNoeud;
    if (!fin)
    {
        fin = debut;
    }
    
    compteur++;
} //----- Fin de InsererDebut


void Liste::InsererFin (Trajet *trajet)
// Algorithme : méthode simple
{
    if (fin == nullptr)
    {
        fin = new Noeud;
        debut = fin;
    }
    else
    {
        fin->suivant = new Noeud;
        fin = fin->suivant;
    }

    fin->trajet = trajet;
    fin->suivant = nullptr;
    compteur++; 
} //----- Fin de InsererFin


bool Liste::SupprimerFin()
// Algorithme : méthode simple
{
    if (fin == nullptr)
    {
        return false;
    }
    
    Noeud *aSupprimer;
    if (debut == fin)
    {
        aSupprimer = fin;
        debut = nullptr;
        fin = nullptr;
    }
    else
    {
        Noeud *n = debut;
        while (n->suivant != fin)
        {
            n = n->suivant;
        }
        aSupprimer = n->suivant;
        fin = n;
        fin->suivant = nullptr;
    }
    
    delete aSupprimer->trajet;
    delete aSupprimer;

    return true;    
} //----- Fin de SupprimerFin


Noeud* Liste::ObtenirElement (int position) const
// Algorithme : méthode simple
{
    Noeud *n = debut;
    int i = 0;
    while (n && i < position)
    {
        n = n->suivant;
        i++;
    }

    if (i == position)
    {
        return n;
    }
    
    return nullptr;
} //----- Fin de ObtenirElement


int Liste::Taille () const
// Algorithme : méthode simple
{
    return compteur;
} //----- Fin de Taille


//-------------------------------------------- Constructeurs - destructeur
Liste::Liste ()
// Algorithme : constructeur simple
{
#ifdef MAP
    cout << "Appel au constructeur de <Liste>" << endl;
#endif

    debut = nullptr;
    fin = nullptr;
    compteur = 0;
} //----- Fin de Liste


Liste::Liste (const Liste &uneListe)
// Algorithme : constructeur par copie simple
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <Liste>" << endl;
#endif

    debut = nullptr;
    fin = nullptr;
    compteur = 0;
    Noeud *n = uneListe.debut;
    while (n != nullptr)
    {
        InsererFin(n->trajet->Cloner());
        n = n->suivant;
    }
} //----- Fin de Liste (constructeur de copie)


Liste::~Liste ()
// Algorithme : destructeur simple
{
#ifdef MAP
    cout << "Appel au destructeur de <Liste>" << endl;
#endif

    Noeud *n = debut;
    while (n != nullptr)
    {
        Noeud *prochain = n->suivant;
        delete n->trajet;
        delete n;
        n = prochain;
    }
} //----- Fin de ~Liste


//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées