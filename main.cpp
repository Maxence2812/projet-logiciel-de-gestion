#include <iostream>
#include "gestion.h"
using namespace std;

int main() {
    Gestion gestion;
    int choix = 0;
    do {
        cout << "=== Logiciel de gestion ===\n";
        cout << "1. Ajouter un utilisateur\n";
        cout << "2. Ajouter un poste\n";
        cout << "3. Supprimer un poste\n";
        cout << "4. Supprimer un utilisateur\n";
        cout << "5. Afficher les utilisateurs\n";
        cout << "6. Afficher les postes\n";
        cout << "0. Quitter\n";
        cout << "Votre choix : ";
        cin >> choix;
        switch (choix) {
            case 1:
                gestion.ajouterUtilisateur();
                break;
            case 2:
                gestion.ajouterPoste();
                break;
            case 3:
                gestion.supprimerPoste();
                break;
            case 4:
                gestion.supprimerUtilisateur();
                break;
            case 5:
                gestion.afficherUtilisateurs();
                break;
            case 6:
                gestion.afficherPostes();
                break;
            case 0:
                cout << "Au revoir !\n";
                break;
            default:
                cout << "Choix invalide.\n";
        }
    } while (choix != 0);
    return 0;
}
