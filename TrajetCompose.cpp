/*************************************************************************
                    TrajetCompose.cpp  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//- Réalisation de la classe <TrajetCompose> (fichier TrajetCompose.cpp) -

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
using namespace std;
#include <iostream>
#include <cstring>

//------------------------------------------------------ Include personnel
#include "TrajetCompose.h"
#include "Liste.h"

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
void TrajetCompose::Afficher () const
// Algorithme : méthode simple
{
    for (Noeud *n = trajetsComp->ObtenirElement(0); n != nullptr; n = n->suivant)
    {
        n->trajet->Afficher();
        if (n->suivant) 
        {
            cout << " - ";
        }
    }
} //----- Fin de Afficher


Trajet* TrajetCompose::Cloner() const
// Algorithme : méthode simple
{
    return new TrajetCompose(*this);
} //----- Fin de Cloner


//-------------------------------------------- Constructeurs - destructeur
TrajetCompose::TrajetCompose (const Liste &ensembleTrajets)
    : Trajet(
        ensembleTrajets.ObtenirElement(0)->trajet->ObtenirDepart(), 
        ensembleTrajets.ObtenirElement(ensembleTrajets.Taille() - 1)->trajet->ObtenirArrivee()
    )
// Algorithme : constructeur simple
{
#ifdef MAP
    cout << "Appel au constructeur de <TrajetCompose>" << endl;
#endif

    trajetsComp = new Liste (ensembleTrajets);
} //----- Fin de TrajetCompose


TrajetCompose::TrajetCompose (const TrajetCompose &unTrajet) 
    : Trajet (unTrajet)
// Algorithme : constructeur de copie simple
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <TrajetCompose>" << endl;
#endif

    trajetsComp = new Liste(*unTrajet.trajetsComp);
} //----- Fin de TrajetCompose (constructeur de copie)


TrajetCompose::~TrajetCompose ()
// Algorithme : destructeur simple
{
#ifdef MAP
    cout << "Appel au destructeur de <TrajetCompose>" << endl;
#endif

    delete trajetsComp;
} //----- Fin de ~TrajetCompose


//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées