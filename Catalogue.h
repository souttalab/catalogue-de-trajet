//------- Interface de la classe <Catalogue> (fichier Catalogue.h) -------
#if ! defined ( CATALOGUE_H )
#define CATALOGUE_H

//--------------------------------------------------- Interfaces utilisées
#include "Trajet.h"
#include "Liste.h"

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <Catalogue>
//      Stocke tout les trajets puis permet d'en ajouter, de les afficher
//      et de rechercher des trajets possibles
//------------------------------------------------------------------------

class Catalogue
{
//----------------------------------------------------------------- PUBLIC

public:
//----------------------------------------------------- Méthodes publiques
    void AfficherCatalogue() const;
    // Mode d'emploi : 
    //      Affiche tous les trajets du catalogue
    // Contrat : aucun

    void AjouterTrajet(Trajet *trajet);
    // Mode d'emploi : 
    //      Ajoute un trajet au catalogue
    // Contrat : 
    //      Le trajet ne doit pas être le pointeur nul

    void RechercherTrajet(const char* depart, const char* arrivee) const;
    // Mode d'emploi :
    //      Recherche les trajets directs (simples ou composés) 
    //      entre les villes données
    // Contrat : 
    //      Les chaînes ne doivent pas être des pointeurs nuls
    //      La chaine depart ne peut pas être la même que celle arrivee


//-------------------------------------------- Constructeurs - destructeur
    Catalogue ();
    // Mode d'emploi :
    //      Crée un catalogue vide
    // Contrat : aucun

    Catalogue (const Catalogue &unCatalogue);
    // Mode d'emploi (constructeur de copie)  :
    //      Crée un catalogue en copiant un ature Catalogue
    // Contrat : aucun

    virtual ~Catalogue ();
    // Mode d'emploi : 
    //      Détruit le catalogue et tous ses trajets
    // Contrat : aucun


//------------------------------------------------------------------ PRIVE

private:
//-------------------------------------------------------- Méthodes privés
    void rechercheRecursive(const char* depart, const char* arrivee, 
        Liste &dernierTrajet, int &compteur) const;
    // Mode d'emploi :
    //      Recherche récursive sur les trajets en testant cherchant les 
    //      trajets depuis depart jusqu'à arrivee
    // Contrat : 
    //      Les chaînes de départ et d'arrivée ne doivent pas être des 
    //      pointeurs nuls
    //      La chaine depart ne peut pas être la même que celle arrivee


//------------------------------------------------------- Attributs privés
    Liste *trajets;  // Liste des trajets du catalogue
};

//-------------------------- Autres définitions dépendantes de <Catalogue>

#endif // CATALOGUE_H