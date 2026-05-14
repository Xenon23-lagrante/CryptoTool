#include "xor.hpp"
#include "aes.hpp"
#include <iostream>
#include <fstream>

int main(){
    string chemin_fichier="", cle="", resultat="", texte_fichier="";
    string texte_claire_xor,texte_chiffre_xor,
    texte_claire_aes,texte_chiffre_aes;
    char type;
    int option=0,option_f_t=0,num_chif=1,num_dechif=1;
    xor_encryption xor_encryptor;
    aes_encryption aes_encryptor;

    while(option!=7){
        cout << "\n--- MENU DE CHIFFREMENT ET DECHIFFREMENT ---\n";
        cout << "[1] CHIFFREMENT XOR\n";
        cout << "[2] DECHIFFREMENT XOR\n";
        cout << "[3] CHIFFREMENT AES\n";
        cout << "[4] DECHIFFREMENT AES\n";
        cout << "[5] CHIFFREMENT RSA\n";
        cout << "[6] DECHIFFREMENT RSA\n";
        cout << "[7] QUITTER\n";
        cout << "TAPEZ VOTRE CHOIX\n";
        cin >> option;
        switch(option){
            case 1:{
                cout << "[t] texte ou [f] fichier ?\n";
                cin >> type;
                if(type == 't'){
                    cout << "tapez votre texte a chiffrer ..\n";
                    cin >> texte_claire_xor;
                    cout << "tapez la cle ..\n";
                    cin >> cle;
                    texte_chiffre_xor=xor_encryptor.encrypt_decrypt_text(texte_claire_xor,cle);
                    xor_encryptor.print_encrypted_text(texte_chiffre_xor);
                }
                else if(type =='f'){
                    cout << "tapez le nom (avec le chemin) de votre fichier\n";
                    cin >> chemin_fichier;
                    ifstream fichier_entree(chemin_fichier);
                    if(fichier_entree){
                        cout << "tapez la cle ..\n";
                        cin >> cle;
                        cout << "vous voulez gardez le resultat dans un fichier [1] ou non [2] ?\n";
                        cin >> option_f_t;
                        if(option_f_t == 1){
                            xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, num_chif,0,0);
                            num_chif++;
                        }   
                        else if(option_f_t == 2){
                            xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, num_chif,0,0);
                        }
                        else {
                            cout << "vous devez choisir parmi les options affichees\n";
                        }
                    }else{
                        cout << "le fichier ne peut pas etre lu\n";
                    }
                }
                else {
                    cout << "vous devez choisir parmi les options affichees\n";
                }
                break;
            }
            case 2:{
                cout << "[t] texte ou [f] fichier ?\n";
                cin >> type;
                if(type == 't'){
                    cout << "vous voulez dechiffrer le texte deja chiffrer avec la meme cle [1]\nou a nouveau [2] ?\n";
                    cin >> type;
                    if(type == '1'){
                        if(texte_chiffre_xor.length()>0){
                            cout << "resultat de dechiffrement : " << xor_encryptor.encrypt_decrypt_text(texte_chiffre_xor,cle) << "\n";  
                        }
                        else{
                            cout << "vous devez chiffrer un texte ou un fichier avant de dechiffrer\n";
                        }
                    }
                    else if (type == '2'){
                        cout << "tapez votre texte a dechiffrer ..\n";
                        cin >> texte_chiffre_xor;
                        cout << "tapez la cle ..\n";
                        cin >> cle;
                        cout << "resultat de dechiffrement : " << xor_encryptor.encrypt_decrypt_text(texte_chiffre_xor,cle) << "\n";  
                    }
                }
                else if(type =='f'){
                    cout << "tapez le nom (avec le chemin) de votre fichier\n";
                    cin >> chemin_fichier;
                    ifstream fichier_entree(chemin_fichier);
                    if(fichier_entree){
                        cout << "tapez la cle ..\n";
                        cin >> cle;
                        cout << "vous voulez gardez le resultat dans un fichier [1] ou non [2] ?\n";
                        cin >> option_f_t;
                        if(option_f_t == 1){
                            xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, 0,num_dechif,1);
                            num_chif++;
                        }   
                        else if(option_f_t == 2){
                            xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, 0,num_dechif,1);
                        }
                        else {
                            cout << "vous devez choisir parmi les options affichees\n";
                        }
                    }else{
                        cout << "le fichier ne peut pas etre lu\n";
                    }
                }
                else {
                    cout << "vous devez choisir parmi les options affichees\n";
                }
                break;
            }
            case 3:{
                cout << "[t] texte ou [f] fichier ?\n";
                cin >> type;
                if(type == 't'){
                    cout << "tapez votre texte a chiffrer ..\n";
                    cin >> texte_claire_aes;
                    cout << "texte claire : " << texte_claire_aes << "\n";
                    texte_chiffre_aes=aes_encryptor.encrypt_text(texte_claire_aes);
                    cout << "texte chiffre : " << texte_chiffre_aes << "\n";
                }
                else if(type =='f'){
                    cout << "tapez le nom (avec le chemin) de votre fichier\n";
                    cin >> chemin_fichier;
                    ifstream fichier_entree(chemin_fichier);
                    if(fichier_entree){
                        cout << "vous voulez gardez le resultat dans un fichier [1] ou non [2] ?\n";
                        cin >> option_f_t;
                        if(option_f_t == 1){
                            xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, num_chif,0,0);
                            num_chif++;
                        }   
                        else if(option_f_t == 2){
                            xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, num_chif,0,0);
                        }
                        else {
                            cout << "vous devez choisir parmi les options affichees\n";
                        }
                    }else{
                        cout << "le fichier ne peut pas etre lu\n";
                    }
                }
                else {
                    cout << "vous devez choisir parmi les options affichees\n";
                }
                }
                break;
            }
            case 4:{
                cout << "[t] texte ou [f] fichier ?\n";
                cin >> type;
                if(type == 't'){
                    if(texte_chiffre_aes.size()!=0)
                        cout << "texte dechiffre : " << aes_encryptor.decrypt_text(texte_chiffre_aes) << "\n";
                }
                else if(type =='f'){
                //     cout << "tapez le nom (avec le chemin) de votre fichier\n";
                //     cin >> chemin_fichier;
                //     ifstream fichier_entree(chemin_fichier);
                //     if(fichier_entree){
                //         cout << "tapez la cle ..\n";
                //         cin >> cle;
                //         cout << "vous voulez gardez le resultat dans un fichier [1] ou non [2] ?\n";
                //         cin >> option_f_t;
                //         if(option_f_t == 1){
                //             xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, num_chif,0,0);
                //             num_chif++;
                //         }   
                //         else if(option_f_t == 2){
                //             xor_encryptor.encrypt_decrypt_text_in_file(chemin_fichier, cle, option_f_t, num_chif,0,0);
                //         }
                //         else {
                //             cout << "vous devez choisir parmi les options affichees\n";
                //         }
                //     }else{
                //         cout << "le fichier ne peut pas etre lu\n";
                //     }
                // }
                // else {
                //     cout << "vous devez choisir parmi les options affichees\n";
                // }
                }
                break;
            }
            case 5:{
                break;
            }
            default:{
                cout << "vous devez choisir parmi les options affichees dans le menu\n";
                break;
            }
        }
    }
    return 0;
}