#include <string>
using namespace std;

class xor_encryption{
private:
public:
    xor_encryption();
    ~xor_encryption();
    string encrypt_decrypt_text(string text, string key);
    void encrypt_decrypt_text_in_file(string chemin_fichier, string cle, int option_f_t, int num_chif, int num_dechif, int chiffrement_ou_dechiffrement);
    void print_encrypted_text(string text);
};
