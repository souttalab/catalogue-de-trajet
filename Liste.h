/*************************************************************************
                            Liste  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//-------- Interface de la classe <Liste> (fichier Liste.h) --------------
#if ! defined ( LISTE_H )
#define LISTE_H

//--------------------------------------------------- Interfaces utilisées
#include "Trajet.h"

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types
struct Noeud
// Rôle : Représente un noeud de la liste chainée avec un Trajet
{
    Trajet *trajet;
    Noeud *suivant;
};

//------------------------------------------------------------------------
// Rôle de la classe <Liste>
//      Implémente une liste simplement chainée de Trajet à partir d'une 
//      structeur de Noeud
//------------------------------------------------------------------------

class Liste
{
//----------------------------------------------------------------- PUBLIC

public:
//----------------------------------------------------- Méthodes publiques
    void InsererDebut(Trajet *trajet);
    // Mode d'emploi :
    //      Insére un élément au début de la liste
    // Contrat :
    //      Le pointeur de trajet ne doit pas être nul

    void InsererFin(Trajet *trajet);
    // Mode d'emploi :
    //      Insére un élément à la fin de la liste
    // Contrat :
    //      Le pointeur de trajet ne doit pas être nul

    bool SupprimerFin();
    // Mode d'emploi :
    //      Supprime et libère la mémoire du dernier élément de la liste
    //      Renvoie true si la suppression a réussi et false sinon
    // Contrat : aucun

    Noeud* ObtenirElement(int position) const;
    // Mode d'emploi :
    //      Retourne le noeud à la position voulue, nullptr si introuvable
    // Contrat :
    //      La premier élément est à la position 0

    int Taille() const;
    // Mode d'emploi :
    //      Retourne la taille de la liste
    // Contrat : aucun


//-------------------------------------------- Constructeurs - destructeur
    Liste ();
    // Mode d'emploi :
    //      Construit une liste chainée vide
    // Contrat : aucun

    Liste (const Liste &uneListe);
    // Mode d'emploi :
    //      Construit une liste à partir d'une autre liste
    // Contrat : aucun

    virtual ~Liste ();
    // Mode d'emploi :
    //      Libére la mémoire de tout les noeuds de liste chainée
    // Contrat : aucun


//------------------------------------------------------------------ PRIVE

private:
//------------------------------------------------------- Attributs privés
    Noeud *debut;
    Noeud *fin;
    int compteur;
};

//------------------------------ Autres définitions dépendantes de <Liste>

#endif // LISTE_H
