
#include <iostream>
using namespace std;

struct Element {
    int valeur;      
    Element* suivant; 
};


class Liste {
private:
    Element* premier; 

public:

    Liste() {
        premier = nullptr;
    }


    ~Liste() {
        while (premier != nullptr) {
            Element* temp = premier;
            premier = premier->suivant;
            delete temp; 
        }
        cout << " memoire liberee\n";
    }

    void ajouterDebut(int val) {
        Element* nouveau = new Element;
        nouveau->valeur = val;
        nouveau->suivant = premier; 
        premier = nouveau;          
        cout << val << " ajoute au debut de la liste\n";
    }

 
    void supprimerDebut() {
        if (premier == nullptr) {
            cout << "Liste vide\n";
            return;
        }
        Element* temp = premier;
        premier = premier->suivant; 
        cout << temp->valeur << " supprime du debut\n";
        delete temp; 
    }

   
    void afficher() {
        if (premier == nullptr) {
            cout << "Liste vide\n";
            return;
        }
        Element* courant = premier;
        cout << "Liste : ";
        while (courant != nullptr) {
            cout << courant->valeur << " ";
            courant = courant->suivant;
        }
        cout << endl;
    }
};

int main() {
    Liste maListe;

    maListe.ajouterDebut(22);
    maListe.ajouterDebut(23);
    maListe.ajouterDebut(32);

    maListe.afficher();

    maListe.supprimerDebut();
    maListe.afficher();

    maListe.supprimerDebut();
    maListe.supprimerDebut();
    maListe.supprimerDebut(); 
    return 0;
};





