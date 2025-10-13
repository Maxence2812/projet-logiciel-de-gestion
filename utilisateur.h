#pragma once
#include <string>

using namespace std;

class Utilisateur {
private:
    string nom;
    string prenom;
    string nomPoste;
public:
    Utilisateur(const string& nom, const string& prenom);
    string getNom() const;
    string getPrenom() const;
    string getNomPoste() const;
};

