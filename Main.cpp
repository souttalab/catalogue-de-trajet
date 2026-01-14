/*************************************************************************
                            Main  -  description
                             -------------------
    début                : 20/11/2025
    copyright            : (C) 2025 par Salah OUTTALAB & Etienne LE GALLIC
    e-mail               : salah.outtalab@insa-lyon.fr
                           etienne.le-gallic@insa-lyon.fr
*************************************************************************/

//--------- Réalisation du module <Main> (fichier Main.cpp) --------------

/////////////////////////////////////////////////////////////////  INCLUDE
//-------------------------------------------------------- Include système
using namespace std;
#include <iostream>
#include <cstring>

//------------------------------------------------------ Include personnel
#include "Main.h"
#include "Liste.h"
#include "TrajetSimple.h"
#include "TrajetCompose.h"
#include "Catalogue.h"

///////////////////////////////////////////////////////////////////  PRIVE
//------------------------------------------------------------- Constantes
static const int TAILLE_MAX = 100;

//------------------------------------------------------------------ Types

//---------------------------------------------------- Variables statiques

//------------------------------------------------------ Fonctions privées
static void afficherCommandes()
// Mode d'emploi : 
//      Affiche toutes les commandes de l'interface utilisateur
// Contrat : aucun
// Algorithme : fonction ordinaire simple
{
    cout << "Commandes:" << endl;
    cout << "\t- nouveau simple DEPART ARRIVEE TRANSPORT" << endl;
    cout << "\t\tAjoute un trajet simple" << endl;
    cout << "\t- nouveau compose DEPART1 ARRIVEE1 TRANSPORT1 DEPART2";
    cout << " ARRIVEE2 TRANSPORT2 etc" << endl;
    cout << "\t\tAjoute un trajet composé de plusieurs trajets" << endl;
    cout << "\t- rechercher DEPART ARRIVEE" << endl;
    cout << "\t\tRecherche les trajets depuis DEPART jusqu'à";
    cout << " ARRIVEE" << endl;
    cout << "\t- afficher" << endl;
    cout << "\t\tAffiche tout les trajets" << endl;
    cout << "\t- help" << endl;
    cout << "\t\tAffiche la liste des commandes" << endl;
    cout << "\t- fin" << endl;
    cout << "\t\tQuitte l'application" << endl;
} //----- Fin de afficherCommandes


static void interfaceUtilisateur()
// Mode d'emploi : 
//      Gère les interactions avec l'utilisateur à travers la sortie standard
// Contrat : aucun
// Algorithme : 
//      Boucle tant que l'utilisateur n'a pas entré 'fin', analyse les 
//      entrées et décide de la suite en conséquence
{
    char lecture[TAILLE_MAX];
    char depart[TAILLE_MAX], arrivee[TAILLE_MAX], transport[TAILLE_MAX];
    Catalogue catalogueTrajets;

    cout << "---------- Bienvenue sur notre catalogue de voyages ----------";
    cout << endl << endl;
    afficherCommandes();

    cin >> lecture;
    while (strcmp(lecture, "fin") != 0)
    {
        if (strcmp(lecture, "help") == 0)
        {
            afficherCommandes();
        }
        else if (strcmp(lecture, "nouveau") == 0)
        {
            cin >> lecture;
            if (strcmp(lecture, "simple") == 0)
            {
                cin >> depart >> arrivee >> transport;

                TrajetSimple *trajet = new TrajetSimple(depart, arrivee, transport);
                catalogueTrajets.AjouterTrajet(trajet);
            }
            else if (strcmp(lecture, "compose") == 0)
            {
                Liste *nouveauxTrajets = new Liste;
                while (cin.peek() != '\n')
                {
                    cin >> depart >> arrivee >> transport;

                    TrajetSimple *trajet = new TrajetSimple(depart, arrivee, transport);
                    nouveauxTrajets->InsererFin(trajet);
                }
                TrajetCompose *trajetComp = new TrajetCompose(*nouveauxTrajets);
                catalogueTrajets.AjouterTrajet(trajetComp);

                delete nouveauxTrajets;
            }
            else
            {
                cout << "Mauvaise commande - Entrez 'help' pour afficher les commandes";
            }            
        }
        else if (strcmp(lecture, "rechercher") == 0)
        {
            cin >> depart >> arrivee;
            
            if (strcmp(depart, arrivee) == 0)
            {
                cout << "Veuillez saisir une recherche valide." << endl;
            }
            else
            {
                catalogueTrajets.RechercherTrajet(depart, arrivee);
            }
        }
        else if (strcmp(lecture, "afficher") == 0)
        {
            catalogueTrajets.AfficherCatalogue();
        }
        else if (strcmp(lecture, "fin") != 0)
        {
            cout << "Mauvaise commande - Entrez 'help' pour afficher les commandes";
        }

        cout << endl;
        cin.clear();
        cin.ignore(10000, '\n');
        cin >> lecture;
    }

    cout << "Merci d'avoir utiliser notre catalogue !" << endl;
}


//////////////////////////////////////////////////////////////////  PUBLIC
//---------------------------------------------------- Fonctions publiques
int main ()
// Algorithme : aucun
{
    interfaceUtilisateur();

    return 0;
} //----- Fin de main
