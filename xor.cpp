#include "xor.hpp"
#include "bits/stdc++.h"

xor_encryption::xor_encryption(){}
xor_encryption::~xor_encryption(){}
string xor_encryption::encrypt_decrypt_text(string texte, string cle){
    // chiffrement et dechiffrement dans les deux sens (ca dépend sur les entrées)
    // car c'est une operation de XOR
    string resultat = texte;
    for(int i=0;i<texte.length();i++){
        resultat[i] = texte[i] ^ cle[i%cle.length()];
    }
    return resultat;
}
void xor_encryption::encrypt_decrypt_text_in_file(string chemin_fichier, string cle, int option_f_t, int num_chif, int num_dechif, int chiffrement_ou_dechiffrement){
    int ligne=1;
    string texte_fichier="", resultat="";
    ifstream fichier_entree(chemin_fichier);
    if(option_f_t == 1){
        int ligne=1;
        size_t position = chemin_fichier.find_last_of("/\\");
        string repertoire = chemin_fichier.substr(0,position);
        string chemin; 
        (chiffrement_ou_dechiffrement == 0) ?
        chemin = repertoire+"\\resultat_chiffrement_XOR_"+to_string(num_chif)+".txt" :
        chemin = repertoire+"\\resultat_dechiffrement_XOR_"+to_string(num_dechif)+".txt" ;
        ofstream fichier_sortie(chemin);
        while(getline(fichier_entree,texte_fichier)){
            resultat = encrypt_decrypt_text(texte_fichier,cle);
            (chiffrement_ou_dechiffrement == 0) ?
            cout << "resultat de chiffrement en XOR, de la ligne "<<ligne<<" : "<< resultat << "\n" :
            cout << "resultat de dechiffrement en XOR, de la ligne "<<ligne<<" : "<< resultat << "\n" ;
            fichier_sortie << resultat;
            fichier_sortie << "\n";
            ligne++;
        }
        fichier_sortie.close();
    }   
    else if(option_f_t == 2){
        int ligne=1;
        while(getline(fichier_entree,texte_fichier)){
            if(chiffrement_ou_dechiffrement == 0){
                cout << "resultat de chiffrement en XOR, de la ligne : " << ligne << " : \n"; 
                print_encrypted_text(encrypt_decrypt_text(texte_fichier,cle));
            }
            else if(chiffrement_ou_dechiffrement == 1){
                cout << "resultat de dechiffrement en XOR, de la ligne : "<<ligne<<" : \n";
                cout << encrypt_decrypt_text(texte_fichier,cle) << "\n" ;
            }
            ligne++; 
        }
    }
}

void xor_encryption::print_encrypted_text(string text){
    for(char c : text){
        printf("%02x",c);
    }
    cout << "\n";
}