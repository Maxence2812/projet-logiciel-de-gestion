#pragma once
#include <vector>
#include "utilisateur.h"
#include <algorithm>


using namespace std;

class Gestion {
private:
    vector<Utilisateur> utilisateurs;
    vector<string>postes;
    string nomPoste;

public:
    void ajouterUtilisateur();
    void ajouterPoste();
    void supprimerPoste();
    void supprimerUtilisateur();
    void afficherUtilisateurs() const;
    void afficherPostes() const;

};
