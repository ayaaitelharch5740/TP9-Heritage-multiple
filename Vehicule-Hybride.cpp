#include <iostream>
#include <string>
using namespace std;

class Vehicule {
protected:
    string marque;
    string modele;

public:
    Vehicule(string m = "", string mod = "") {
        marque = m;
        modele = mod;
    }
    
    void afficher() {
        cout << "Marque : " << marque << endl;
        cout << "Modèle : " << modele << endl;
    }
};

class Thermique : virtual public Vehicule {
protected:
    double consommationCarburant; 

public:
    Thermique(string m = "", string mod = "", double conso = 0.0) 
        : Vehicule(m, mod) {
        consommationCarburant = conso;
    }
    
    void afficher() {
        cout << "Consommation carburant : " << consommationCarburant <<  endl;
    }
};

class Electrique : virtual public Vehicule {
protected:
    double autonomieBatterie; 
public:
    Electrique(string m = "", string mod = "", double autonomie = 0.0) 
     {
        marque = m;
        modele = mod;
        autonomieBatterie = autonomie ;
    }
    
    void afficher() {
        cout << "Autonomie batterie : " << autonomieBatterie <<  endl;
    }
};

class Hybride : public Thermique, public Electrique {
public:
    
    Hybride(string m, string mod, double conso, double autonomie) {
        marque = m;
        modele = mod;
        consommationCarburant = conso;
        autonomieBatterie = autonomie;
    }
    
    void afficherCaracteristiques() {
        cout << "++++++ VEHICULE HYBRIDE +++++" << endl;
        Vehicule::afficher();
        Thermique::afficher();
        Electrique::afficher();
    }
};

int main() {
    
    Hybride h1("Toyota", "Prius", 4.5, 50.0);
    
    h1.afficherCaracteristiques();
    
   
    Hybride h2("BMW", "i8", 2.1, 37.0);
    h2.afficherCaracteristiques();
    
    
    cout << "\n--- Taille en mémoire ---" << endl;
    cout << "Taille Hybride : " << sizeof(Hybride) << " octets" << endl;
    
    return 0;
}