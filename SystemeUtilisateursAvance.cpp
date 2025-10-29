#include <iostream>
#include <string>
using namespace std;

class Utilisateur {
protected:
    int identifiant;
    string login;

public:
    Utilisateur(int id = 0, string log = "") {
        identifiant = id;
        login = log;
    }
    
    void afficher() {
        cout << "ID : " << identifiant << endl;
        cout << "Login : " << login << endl;
    }
};

class Administrateur : virtual public Utilisateur {
protected:
    string droitsAcces;

public:
    Administrateur(int id = 0, string log = "", string droits = "") 
        : Utilisateur(id, log) {
        droitsAcces = droits;
    }
    
    void gererSysteme() {
        cout << " Gestion du système avec droits : " << droitsAcces << endl;
        cout << "  -> Configuration serveur" << endl;
        cout << "  -> Gestion des utilisateurs" << endl;
        cout << "  -> Maintenance système" << endl;
    }
    
    void afficher() {
        cout << "Droits d'accès : " << droitsAcces << endl;
    }
};

class Moderateur : virtual public Utilisateur {
protected:
    int niveauModeration;

public:
    Moderateur(int id = 0, string log = "", int niveau = 1) 
        : Utilisateur(id, log) {
        niveauModeration = niveau;
    }
    
    void modererContenu() {
        cout << " Modération de contenu (Niveau " << niveauModeration << ")" << endl;
        cout << "  -> Validation des publications" << endl;
        cout << "  -> Suppression de contenu inapproprié" << endl;
        cout << "  -> Avertissement aux utilisateurs" << endl;
    }
    
    void afficher() {
        cout << "Niveau de modération : " << niveauModeration << endl;
    }
};

class SuperUtilisateur : public Administrateur, public Moderateur {
public:
    SuperUtilisateur(int id, string log, string droits, int niveau) {
        identifiant = id;
        login = log;
        droitsAcces = droits;
        niveauModeration = niveau;
    }
    
    void afficherProfil() {
        cout << "\n+++++++++ SUPER UTILISATEUR +++++++++" << endl;
        Utilisateur::afficher();
        Administrateur::afficher();
        Moderateur::afficher();
        cout << "=======================================" << endl;
    }
    
    void effectuerActions() {
        cout << "\n--- Actions disponibles ---" << endl;
        gererSysteme();
        cout << endl;
        modererContenu();
    }
};


void afficherMenu() {
    cout << "\n+++++++ MENU PRINCIPAL +++++++" << endl;
    cout << "1. Créer un Super Utilisateur" << endl;
    cout << "2. Afficher le profil" << endl;
    cout << "3. Gérer le système" << endl;
    cout << "4. Modérer le contenu" << endl;
    cout << "5. Effectuer toutes les actions" << endl;
    cout << "0. Quitter" << endl;
    cout << "============================" << endl;
    cout << "Votre choix : ";
}

int main() {
    SuperUtilisateur* superUser = nullptr;
    int choix;
    
    cout << "++++++++ SYSTEME DE GESTION D'UTILISATEURS ++++++++" << endl;
    
    do {
        afficherMenu();
        cin >> choix;
        
        switch(choix) {
            case 1: {
                int id, niveau;
                string login, droits;
                
                cout << "\n--- Création d'un Super Utilisateur ---" << endl;
                cout << "ID : ";
                cin >> id;
                cout << "Login : ";
                cin >> login;
                cin.ignore(); 
                cout << "Droits d'accès : ";
                getline(cin, droits);
                cout << "Niveau de modération (1-10) : ";
                cin >> niveau;
                
                if (superUser != nullptr) {
                    delete superUser;
                }
                
                superUser = new SuperUtilisateur(id, login, droits, niveau);
                cout << "\n Super Utilisateur créé avec succès !" << endl;
                break;
            }
            
            case 2: {
                if (superUser != nullptr) {
                    superUser->afficherProfil();
                } else {
                    cout << "\n Aucun utilisateur créé. Créez-en un d'abord !" << endl;
                }
                break;
            }
            
            case 3: {
                if (superUser != nullptr) {
                    cout << endl;
                    superUser->gererSysteme();
                } else {
                    cout << "\n  Aucun utilisateur créé." << endl;
                }
                break;
            }
            
            case 4: {
                if (superUser != nullptr) {
                    cout << endl;
                    superUser->modererContenu();
                } else {
                    cout << "\n Aucun utilisateur créé." << endl;
                }
                break;
            }
            
            case 5: {
                if (superUser != nullptr) {
                    superUser->effectuerActions();
                } else {
                    cout << "\n Aucun utilisateur créé." << endl;
                }
                break;
            }
            
            case 0: {
                cout << "\n Au revoir !" << endl;
                break;
            }
            
            default: {
                cout << " Choix invalide. Réessayez." << endl;
                break;
            }
        }
        
    } while(choix != 0);
    
    
    
    return 0;
}
