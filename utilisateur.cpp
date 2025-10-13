#include "utilisateur.h"
using namespace std;

Utilisateur::Utilisateur(const string& nom, const string& prenom)
    : nom(nom), prenom(prenom) {}

string Utilisateur::getNom() const {
    return nom;
}

string Utilisateur::getPrenom() const {
    return prenom;
}

