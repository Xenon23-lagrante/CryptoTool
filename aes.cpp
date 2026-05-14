#include "aes.hpp"
#include "cryptopp/eax.h"
#include "cryptopp/osrng.h"
#include "cryptopp/modes.h"
#include "cryptopp/files.h"

aes_encryption::aes_encryption(){
    this->cle.resize(AES::DEFAULT_KEYLENGTH);
    this->vecteur_initialisation.resize(AES::BLOCKSIZE*16);
    AutoSeededRandomPool prng;
    prng.GenerateBlock(this->cle,cle.size());
    prng.GenerateBlock(this->vecteur_initialisation,vecteur_initialisation.size());
}
aes_encryption::~aes_encryption(){}
string aes_encryption::encrypt_text(string texte_clair){
    string texte_chiffre="";
    // pre-traitement
        // l'initialization et la generation de vecteur et cle,
        // est faite dans le constructeur, une seule fois, peut pouvoir chiffrer mais aussi dechiffrer à la fois
    // traitement
    try{
        EAX<AES>::Encryption encryptor;
        encryptor.SetKeyWithIV(this->cle,this->cle.size(),this->vecteur_initialisation,
        this->vecteur_initialisation.size());
        StringSource(texte_clair, true,
            new AuthenticatedEncryptionFilter(encryptor, new StringSink(texte_chiffre)));
    }catch(const Exception& e){
        cerr << "dechiffrement echoue! " << e.what() << endl;
        exit(1);
    }
    // post-traitement
    return texte_chiffre;
}
string aes_encryption::decrypt_text(string texte_chiffre){
    string texte_dechiffre="";
    // pre-traitement
        // l'initialization et la generation de vecteur et cle,
        // est faite dans le constructeur, une seule fois, peut pouvoir chiffrer mais aussi dechiffrer à la fois
    // traitement
    try{
        EAX<AES>::Decryption decryptor;
        decryptor.SetKeyWithIV(this->cle,this->cle.size(),this->vecteur_initialisation,
        this->vecteur_initialisation.size());
        StringSource(texte_chiffre, true,
            new AuthenticatedDecryptionFilter(decryptor, new StringSink(texte_dechiffre)));
    }catch(const Exception& e){
        cerr << "dechiffrement echoue! " << e.what() << endl;
        exit(1);
    }
    // post-traitement
    return texte_dechiffre;
}