//
// Created by Simon on 02.12.2026.
//

#include "dechiffrement.h"
#include <iostream>
#include <fstream>
#include <string>

#include "chiffrement.h"

using namespace std;

void dechiffrement(const std::string& nomFichierSource,const  std::string& nomFichierDestination,int cle) {
    if (cle < 0 || cle > 25) {
        throw std::invalid_argument("la clé doit être comprise entre 0 et 25");
    }

    int cleInverse = (26 - cle) % 26;
    chiffrement(nomFichierSource,nomFichierDestination,cleInverse);
}