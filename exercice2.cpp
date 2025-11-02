#include <iostream>
using namespace std;

class Fichier {
private:
    char* P;     
    int longueur; 

public:
    
    Fichier(int taille) {
        longueur = taille;
        P = nullptr;
        cout << "Taille prevue : " << longueur << " octets.\n";
    }

   
    void Creation() {
        P = new char[longueur];
        cout << "Memoire allouee pour " << longueur << " octets.\n";
    }


    void Remplit() {
        if (P == nullptr) {
            cout << " memoire non allouee !\n";
            return;
        }
        for (int i = 0; i < longueur; i++) {
            P[i] = 'A' + (i % 26); 
        }
        cout << "Zone memoire remplie avec des caracteres.\n";
    }

    
    void Affiche() {
        if (P == nullptr) {
            cout << "Aucune donnee à afficher.\n";
            return;
        }
        cout << "Contenu memoire : ";
        for (int i = 0; i < longueur; i++) {
            cout << P[i];
        }
        cout << endl;
    }

    ~Fichier() {
        delete[] P; 
        cout << "Destructeur appele, memoire liberee.\n";
    }
};

int main() {
    
    Fichier* fichier = new Fichier(20);

    fichier->Creation(); 
    fichier->Remplit();  
    fichier->Affiche();  

   
    delete fichier;
    return 0;
}