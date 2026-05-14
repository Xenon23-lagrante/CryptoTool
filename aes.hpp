#include "cryptopp/aes.h"
#include <string>
using namespace std;
using namespace CryptoPP;

class aes_encryption{
private:
    SecByteBlock cle;
    SecByteBlock vecteur_initialisation;
    string texte_chiffre, texte_dechiffre;
public:
    aes_encryption();
    ~aes_encryption();
    SecByteBlock get_key();
    SecByteBlock get_iv();
    string encrypt_text(string text);
    string decrypt_text(string text);
    string encrypt_decrypt_text_in_file(string chemin_fichier, int option_f_t, int num_chif, int num_dechif, int chiffrement_ou_dechiffrement);
};

