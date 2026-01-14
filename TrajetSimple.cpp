/*************************************************************************
                       TrajetSimple.cpp  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//-- Réalisation de la classe <TrajetSimple> (fichier TrajetSimple.cpp) --

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
using namespace std;
#include <iostream>
#include <cstring>

//------------------------------------------------------ Include personnel
#include "TrajetSimple.h"

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
void TrajetSimple::Afficher () const
// Algorithme : méthode simple
{
    cout << "de " << depart << " à " << arrivee << " en " << moyenTransport;
} //----- Fin de Afficher


Trajet* TrajetSimple::Cloner() const
// Algorithme : méthode simple
{
    return new TrajetSimple(*this);
} //----- Fin de Cloner


//-------------------------------------------- Constructeurs - destructeur
TrajetSimple::TrajetSimple (const char *departTrajet, 
    const char *arriveeTrajet, const char *moyenTransportTrajet)
    : Trajet(departTrajet, arriveeTrajet)
// Algorithme : constructeur simple
{
#ifdef MAP
    cout << "Appel au constructeur de <TrajetSimple>" << endl;
#endif

    moyenTransport = new char[strlen(moyenTransportTrajet) + 1];
    strcpy(moyenTransport, moyenTransportTrajet);
} //----- Fin de TrajetSimple


TrajetSimple::TrajetSimple (const TrajetSimple &unTrajet)
    : Trajet (unTrajet)
// Algorithme : constructeur de copie simple
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <TrajetSimple>" << endl;
#endif

    moyenTransport = new char[strlen(unTrajet.moyenTransport) + 1];
    strcpy(moyenTransport, unTrajet.moyenTransport);
} //----- Fin de TrajetSimple (constructeur de copie)


TrajetSimple::~TrajetSimple ()
// Algorithme : destructeur simple
{
#ifdef MAP
    cout << "Appel au destructeur de <TrajetSimple>" << endl;
#endif

    delete[] moyenTransport;
} //----- Fin de ~TrajetSimple


//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées