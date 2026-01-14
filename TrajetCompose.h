/*************************************************************************
                        TrajetCompose  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//--- Interface de la classe <TrajetCompose> (fichier TrajetCompose.h) ---
#if ! defined ( TRAJETCOMPOSE_H )
#define TRAJETCOMPOSE_H

//--------------------------------------------------- Interfaces utilisées
#include "Trajet.h"
#include "Liste.h"

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <TrajetCompose>
//      Représente un ensemble de trajets simples ou chaque arrivée d'un
//      trajet simple est le départ du trajet simple d'après
//------------------------------------------------------------------------

class TrajetCompose : public Trajet
{
//----------------------------------------------------------------- PUBLIC

public:
//----------------------------------------------------- Méthodes publiques
    virtual void Afficher () const;
    // Mode d'emploi :
    //      Afficher l'ensemble des trajets contenus dans ce trajet
    //      composé
    // Contrat : aucun

    virtual Trajet* Cloner () const;
    // Mode d'emploi :
    //      Retourne un pointeur vers une copie de l'objet de type TrajetCompose
    // Contrat : aucun


//-------------------------------------------- Constructeurs - destructeur
    TrajetCompose (const Liste &ensembleTrajets);
    // Mode d'emploi :
    //      Construit un trajet simple avec à partir d'une liste de 
    //      trajets et détermine ainsi le départ et l'arrivée
    // Contrat :
    //      La liste ensembleTrajets n'est pas un pointeur vide

    TrajetCompose (const TrajetCompose &unTrajet);
    // Mode d'emploi (constructeur de copie) :
    //      Construit un trajet composé à partir d'un autre trajet simple
    // Contrat : aucun

    virtual ~TrajetCompose ( );
    // Mode d'emploi :
    //      Libère la mémoire occupées par tout les trajets de ce trajet
    //      composé
    // Contrat : aucun


//------------------------------------------------------------------ PRIVE

private:
//------------------------------------------------------- Attributs privés
    Liste *trajetsComp;
};

//---------------------- Autres définitions dépendantes de <TrajetCompose>

#endif // TRAJETCOMPOSE_H
