
#include <iostream>
#include <string>

class Client {
private:
    int id;
    std::string nom;
    std::string prenom;

public:
   
    Client() : id(0), nom(""), prenom("") {}
    Client(int id, const std::string& nom, const std::string& prenom)
        : id(id), nom(nom), prenom(prenom) {}
    Client(const Client& other)
        : id(other.id), nom(other.nom), prenom(other.prenom) {}

  
    ~Client() {}


    void afficher() const {
        std::cout << "ID: " << id << ", Nom: " << nom << ", Prenom: " << prenom << std::endl;
    }
};

class Compte {
private:
    int numero;
      Client* client;     
    float solde;
    static int nbComptes; 

public:
   
    Compte() : numero(0), solde(0.0), client(nullptr) { nbComptes++; }

 
    Compte(int numero, float solde, Client* clientAssocie)
        : numero(numero), solde(solde) {
        client = new Client(*clientAssocie); 
        nbComptes++;
    }

    
    Compte(const Compte& other)
        : numero(other.numero), solde(other.solde) {
        if (other.client)
            client = new Client(*other.client);
        else
            client = nullptr;
        nbComptes++;
    }


    ~Compte() {
        delete client;
        nbComptes--;
    }

   
    void afficher() const {
        std::cout << "Numero de compte: " << numero
                  << ", Solde: " << solde << std::endl;
        if (client)
            client->afficher();
        else
            std::cout << "Aucun client associe\n";
    }

   
    static void afficherNbComptes() {
        std::cout << "Nombre total de comptes existants: " << nbComptes << std::endl;
    }

   
    void appliquerInteret(float taux) {
        solde = solde * (1 + taux);
    }

    
    float getSolde() const {
        return solde;
    }
};


int Compte::nbComptes = 0;


inline float calculInteret(float solde, float taux) {
    return solde * (1 + taux);
}

int main() {
   
    Client c1(1, "Dupont", "Alice");
    Client c2(2, "Martin", "Bob");

   
    Compte compte1(1001, 500.0, &c1);
    Compte compte2(1002, 1000.0, &c2);

    
    Compte::afficherNbComptes();

    
    Compte compte3 = compte1;

    std::cout << "Apres copie du compte1:\n";
    compte1.afficher();
    compte3.afficher();
    Compte::afficherNbComptes();

    compte1.appliquerInteret(0.05f); 
    std::cout << "Apres application de 5% d'interet sur compte1:\n";
    compte1.afficher();

 
    float nouveauSolde = calculInteret(compte2.getSolde(), 0.10f);
    std::cout << "Nouveau solde calculé pour compte2 avec 10% (fonction globale): "
              << nouveauSolde << std::endl;

    Compte::afficherNbComptes();

    return 0;
}
/*


Différence entre copie superficielle et profonde :



Superficielle est une copie uniquement les pointeurs 

Profonde est une copie l’objet pointé 




Pourquoi le compteur de comptes est statique ?




Pour que tous les comptes partagent le même compteur global



Différence entre méthode statique et méthode normale :



Statique est appartient à la classe, pas à un objet particulier, et ne peut accéder qu’aux membres statiques

Normale est appartient à un objet et peut accéder à tous les attributs de l’objet



Quand rendre une fonction inline ?

Quand elle est courte et appelée très souvent, pour éviter l’overhead d’appel de fonction.



Que se passe-t-il si on oublie de libérer la mémoire dans le destructeur ?

Cela provoque une fuite mémoire, la mémoire reste occupée même après la fin du programme.




*/