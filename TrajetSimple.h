/*************************************************************************
                        TrajetSimple  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//---- Interface de la classe <TrajetSimple> (fichier TrajetSimple.h) ----
#if ! defined ( TRAJETSIMPLE_H )
#define TRAJETSIMPLE_H

//--------------------------------------------------- Interfaces utilisées
#include "Trajet.h"

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <TrajetSimple>
//      Représente un trajet simple en rajoutant un moyen de transport  
//------------------------------------------------------------------------

class TrajetSimple : public Trajet
{
//----------------------------------------------------------------- PUBLIC

public:
//----------------------------------------------------- Méthodes publiques
    virtual void Afficher () const;
    // Mode d'emploi :
    //      Afficher le départ, l'arrivée et le moyen de transport du 
    //      trajet simple
    // Contrat : aucun

    virtual Trajet* Cloner () const;
    // Mode d'emploi :
    //      Retourne un pointeur vers une copie de l'objet de type TrajetSimple
    // Contrat : aucun


//-------------------------------------------- Constructeurs - destructeur
    TrajetSimple (const char *departTrajet, const char *arriveeTrajet, 
        const char * moyenTransportTrajet);
    // Mode d'emploi :
    //      Construit un trajet simple avec: un départ, une arrivée et
    //      un moyen de transport 
    // Contrat :
    //      Les chaînes ne doivent pas être des pointeurs nuls

    TrajetSimple (const TrajetSimple &unTrajet);
    // Mode d'emploi (constructeur de copie) :
    //      Construit un trajet simple à partir d'un autre trajet simple
    // Contrat : aucun

    virtual ~TrajetSimple ();
    // Mode d'emploi :
    //      Libère toutes la mémoire occupée par ce trajet simple
    // Contrat : aucun


//----------------------------------------------------------------- PRIVE

private:
//------------------------------------------------------- Attributs privés
    char *moyenTransport;
};

//----------------------- Autres définitions dépendantes de <TrajetSimple>

#endif // TRAJETSIMPLE_H
