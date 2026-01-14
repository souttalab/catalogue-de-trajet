/*************************************************************************
                        Trajet.cpp  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//------- Réalisation de la classe <Trajet> (fichier Trajet.cpp) ---------

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
using namespace std;
#include <iostream>
#include <cstring>

//------------------------------------------------------ Include personnel
#include "Trajet.h"

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
const char* Trajet::ObtenirDepart() const
// Algorithme : méthode simple
{
    return depart;
} //----- Fin de ObtenirDepart


const char* Trajet::ObtenirArrivee() const
// Algorithme : méthode simple
{
    return arrivee;
} //----- Fin de ObtenirArrivee


//-------------------------------------------- Constructeurs - destructeur
Trajet::Trajet (const char *departTrajet, const char *arriveeTrajet)
// Algorithme : constructeur simple
{
#ifdef MAP
    cout << "Appel au constructeur de <Trajet>" << endl;
#endif

    depart = new char [strlen(departTrajet) + 1];
    strcpy(depart, departTrajet);
    arrivee = new char [strlen(arriveeTrajet) + 1];
    strcpy(arrivee, arriveeTrajet);
} //----- Fin de Trajet


Trajet::Trajet (const Trajet &unTrajet)
// Algorithme : constructeur de copie simple
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <Trajet>" << endl;
#endif

    depart = new char [strlen(unTrajet.depart) + 1];
    strcpy(depart, unTrajet.depart);
    arrivee = new char [strlen(unTrajet.arrivee) + 1];
    strcpy(arrivee, unTrajet.arrivee);
} //----- Fin de Trajet (constructeur de copie)


Trajet::~Trajet ()
// Algorithme : destructeur simple
{
#ifdef MAP
    cout << "Appel au destructeur de <Trajet>" << endl;
#endif

    delete[] depart;
    delete[] arrivee;
} //----- Fin de ~Trajet


//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées