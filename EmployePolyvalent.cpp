#include <iostream>
using namespace std;


class Technicien {
protected:
    double salaire;

public:
    Technicien(double sal = 0.0) {
      salaire = sal ;
    } 
    
    void afficherSalaire() {
        cout << "Salaire Technicien : " << salaire << " €" << endl;
    }
    
    double getSalaire() {
        return salaire;
    }
};

class Comptable {
protected:
    double salaire;

public:
    Comptable(double sal = 0.0) {
      salaire = sal ;
    } 
    
    void afficherSalaire() {
        cout << "Salaire Technicien : " << salaire << " €" << endl;
    }
    
    double getSalaire() {
        return salaire;
    }
};

class EmployePolyvalent : public Technicien, public Comptable {
public:
   EmployePolyvalent(double salTech, double salCompta) {
        Technicien::salaire = salTech;
        Comptable::salaire = salCompta;
    }

    void afficherTousSalaires() {
        cout << "+++ Employé Polyvalent +++" << endl;
        
        Technicien::afficherSalaire();
        Comptable::afficherSalaire();
        
        double total = Technicien::getSalaire() + Comptable::getSalaire();
        cout << "Salaire Total : " << total << " €" << endl;
        
    }

    void afficherSalaireTechnicien() {
        Technicien::afficherSalaire();
    }
    
    void afficherSalaireComptable() {
        Comptable::afficherSalaire();
    }

};

int main() {
    
    EmployePolyvalent emp(2500.0, 3000.0);
    
   
    emp.afficherTousSalaires();
    
    cout << "\n++++ Accès individuel aux salaires ++++" << endl;
    emp.afficherSalaireTechnicien();
    emp.afficherSalaireComptable();
    
    cout << "\n+++++ Appels explicites +++++" << endl;
    emp.Technicien::afficherSalaire();
    emp.Comptable::afficherSalaire();
    
    return 0;
}