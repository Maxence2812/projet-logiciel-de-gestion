#include "gestion.h"
#include <iostream>
using namespace std;

void Gestion::ajouterUtilisateur() {
    string nom, prenom;
    cout << "Nom : ";

    cin >> nom;
    cout << "Prénom : ";
    cin >> prenom;

    utilisateurs.emplace_back(nom, prenom);
    cout << "Utilisateur ajouté.\n";

};

void Gestion::ajouterPoste() {
    cout << "Nom du post : ";

    cin >> nomPoste;
    postes.push_back(nomPoste);

    cout << "Poste ajouté.\n";
    char reponse;
    cout << "Souhaitez-vous ajouter un utilisateur à ce poste ? (o/n) : ";

    cin >> reponse;
    if (reponse == 'o' || reponse == 'O') {
        ajouterUtilisateur();
    } else {
        cout << "Aucun utilisateur ajouté.\n";
    };
};

void Gestion::supprimerPoste() {
    string nomPosteASupprimer;
    cout << "Nom du poste à supprimer : ";
    cin >> nomPosteASupprimer;

    auto it = find(postes.begin(), postes.end(), nomPosteASupprimer);
    if (it != postes.end()) {
        postes.erase(it);
        cout << "Poste supprimé.\n";
    } else {
        cout << "Poste non trouvé. Impossible de supprimer.\n";
    }

    char reponse;
    cout << "Souhaitez-vous également supprimer un utilisateur ? (o/n) : ";
    cin >> reponse;

    if (reponse == 'o' || reponse == 'O') {
        supprimerUtilisateur();
    } else {
        cout << "Aucun utilisateur supprimé.\n";
    };
}



void Gestion::afficherUtilisateurs() const {
    cout << "Liste des utilisateurs :\n";
    for (const auto& u : utilisateurs) {
        cout << "- " << u.getNom() << " " << u.getPrenom() << "\n";
    }
}

void Gestion::afficherPostes() const {
    cout << "Liste des postes :\n";

    for (const auto& p : postes) {
        cout << "- " << p << "\n";
    }
}

void Gestion::supprimerUtilisateur() {
    string nom, prenom;

    cout << "Nom de l'utilisateur à supprimer : ";
    cin >> nom;
    cout << "Prénom de l'utilisateur à supprimer : ";
    cin >> prenom;

    bool trouve = false;
    for (auto it = utilisateurs.begin(); it != utilisateurs.end(); ++it) {
        if (it->getNom() == nom && it->getPrenom() == prenom) {
            utilisateurs.erase(it);
            cout << "Utilisateur supprimé.\n";
            trouve = true;
            break;
        }
    }
    if (!trouve) {
        cout << "Utilisateur non trouvé. Impossible de supprimer.\n";
    }
}
