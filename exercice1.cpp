#include<iostream>



using namespace std;

class Pile {
private:
    int* elements;  
    int sommet;     
    int capacite;   

public:
  
    Pile(int taille) {
        capacite = taille;
        elements = new int[capacite];
        sommet = -1; 
    }

    void push(int valeur) {
        if (sommet == capacite - 1) {
            cout << "Pile pleine !\n";
            return;
        }
        elements[++sommet] = valeur;
        cout << valeur << " empile.\n";
    }


    void pop() {
        if (sommet == -1) {
            cout << "Pile vide !\n";
            return;
        }
        cout << elements[sommet--] << " depile.\n";
    }

    void afficher() {
        if (sommet == -1) {
            cout << "Pile vide.\n";
            return;
        }
        cout << "Contenu de la pile : ";
        for (int i = 0; i <= sommet; i++)
            cout << elements[i] << " ";
        cout << endl;
    }
};

int main() {
    Pile p1(7); // création d’une pile de taille 7
    Pile p2(4); // une autre pile de taille 4

    cout << "Test de p1 " << endl;
    p1.push(3);
    p1.push(10);

    p1.afficher();
    p1.pop();
    p1.afficher();

    cout << "Test de p2 " << endl;
    p2.push(5);
    p2.push(9);
    p2.afficher();
    p2.pop();
    p2.afficher();

    return 0;
}