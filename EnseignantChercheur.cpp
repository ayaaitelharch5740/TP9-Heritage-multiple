#include <iostream>
#include <string>
using namespace std;


class Personne
{
protected :
  string nom ;
  string prenom ;
public:
  Personne(string n = "", string p ="") {
    nom = n ;
    prenom = p ;
  }

   void afficher() {
        cout << "Nom : " << nom << "Prénom : " << prenom << endl;
  
    }
  
};

class Chercheur {
protected:
    string domaineRecherche;

public:
    Chercheur(string domaine = "") {
      domaineRecherche = domaine ;
    }  
    
    void afficher() {
        cout << "Domaine de recherche : " << domaineRecherche << endl;
    }
};

class EnseignantChercheur : public Personne, public Chercheur 
{

public:
  EnseignantChercheur(string n, string p, string domaine){
    nom = n ;
    prenom = p ;
    domaineRecherche = domaine ;

  }

  void afficher() {
        cout << " +++ Enseignant Chercheur +++ " << endl;
        Personne::afficher();      
        Chercheur::afficher();     
        
    }
  
};

int main() {
    
    EnseignantChercheur ec("Dupont", "Marie", "Intelligence Artificielle");
    
    ec.afficher();
    
    EnseignantChercheur ec2("Martin", "Pierre", "Biologie Moléculaire");
    ec2.afficher();
    
    return 0;
}






