/*************************************************************************
                         Trajet.h  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//---------- Interface de la classe <Trajet> (fichier Trajet.h) ----------
#if ! defined ( TRAJET_H )
#define TRAJET_H

//--------------------------------------------------- Interfaces utilisées

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <Trajet>
//      Représente un trajet basique d'une destination vers une arrivée
//      Trajet est une classe abstraite servant de base pour les sous-
//      types de trajets.
//------------------------------------------------------------------------

class Trajet 
{
//----------------------------------------------------------------- PUBLIC

public:
//----------------------------------------------------- Méthodes publiques
    virtual void Afficher() const = 0; 
    // Mode d'emploi :
    //      Affiche les détails du trajet
    // Contrat : aucun

    const char * ObtenirDepart() const;
    // Mode d'emploi :
    //      Retroune un pointeur vers le nom du départ
    // Contrat : aucun
    
    const char * ObtenirArrivee() const;
    // Mode d'emploi :
    //      Retroune un pointeur vers le nom de l'arrivée
    // Contrat : aucun

    virtual Trajet* Cloner() const = 0;
    // Mode d'emploi :
    //      Retourne un pointeur vers une copie de l'objet
    // Contrat : aucun


//-------------------------------------------- Constructeurs - destructeur
    Trajet (const char *depart_trajet, const char *arrivee_trajet);
    // Mode d'emploi :
    //      Construit un trajet à partir d'un depart et d'une arrivée
    // Contrat :
    //      Les chaînes ne doivent pas être des pointeurs nuls
    
    Trajet (const Trajet &unTrajet);
    // Mode d'emploi (constructeur de copie) :
    //      Construit un trajet à partir d'un autre trajet
    // Contrat : aucun

    virtual ~Trajet ();
    // Mode d'emploi :
    //      Détruit le trajet et libère l'espace mémoire occupé par le
    //      départ et l'arrivée
    // Contrat : aucun


//---------------------------------------------------------------- PROTEGE

protected:
//----------------------------------------------------- Attributs protégés
    char *depart;
    char *arrivee;
};

//----------------------------- Autres définitions dépendantes de <Trajet>

#endif // TRAJET_H