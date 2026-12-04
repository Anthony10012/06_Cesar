//
// Created by Anthony on 02.12.2026.
//

#include "chiffrement.h"
#include <fstream>
#include <iostream>
#include <stdexcept>
using namespace std;


void chiffrement(const std::string& nomFichierSource,const std::string& nomFichierDestination,int cle) {

   if (cle < 0 || cle > 25) {
      throw std::invalid_argument("la clé doit être comprise entre 0 et 25");
   }

   if (cle == 0) {
      return;
   }

   ifstream file_in;
   ofstream file_out;

   file_in.open(nomFichierSource);

   file_out.open(nomFichierDestination);

   if (!file_in) {
      throw std::runtime_error("Erreur d'ouverture du fichier source " + nomFichierSource);
   }
   if (!file_out) {
      throw std::runtime_error("Erreur d'ouverture du fichier");
   }
   char c;
   while (file_in.get(c)) {
      if (c >= 'A' && c <= 'Z') {
         c = static_cast<char>('A' + (c - 'A' + cle)% 26);
      }else if (c >= 'a' && c <= 'z') {
         c = static_cast<char>('a' + (c - 'a' + cle)% 26);
      }
      file_out << c;
   }

   file_out.close();
   file_in.close();


}