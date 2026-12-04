#include <iostream>
#include <sstream>
#include <fstream>
#include "chiffrement.h"
#include "dechiffrement.h"

using namespace std;

int main() {

    string  fichierSource = "../fichiers_text/clair.txt";
    string  fichier_destination = "../fichiers_text/chiffre.txt";
    string  fichier_Dechiffrer = "../fichiers_text/dechiffre.txt";
    int cle = 3;

    try {
        if (cle != 0) {
            chiffrement(fichierSource,fichier_destination,cle);
            cout << "Texte chiffré enregistré dans chiffre.txt"<< endl;

            dechiffrement(fichier_destination,fichier_Dechiffrer,cle);
            cout << "Texte déchiffré enregistré dans dechiffre.txt" << endl;
        }else{
            cout << "Cle nulle : aucun fichier de sortie produit" << endl;
        }
    }catch (const std::exception& erreur ) {
        cerr << erreur.what() << endl;
    }
    return 0;






}