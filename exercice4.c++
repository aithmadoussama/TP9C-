#include <iostream>
#include <string>
using namespace std;

class utilisateur {
protected:
    int id;
    string login;
public:
    utilisateur(int i, string l) : id(i), login(l) {}
    virtual ~utilisateur() {}
    void afficher() {
        cout << "id : " << id << ", login : " << login << endl;
    }
};

class administrateur : virtual public utilisateur {
protected:
    string droits;
public:
    administrateur(int i, string l, string d) : utilisateur(i, l), droits(d) {}
    void gerersysteme() {
        cout << login << " gere le systeme avec droits : " << droits << endl;
    }
};

class moderateur : virtual public utilisateur {
protected:
    int niveau;
public:
    moderateur(int i, string l, int n) : utilisateur(i, l), niveau(n) {}
    void moderercontenu() {
        cout << login << " modere le contenu avec niveau : " << niveau << endl;
    }
};

class superutilisateur : public administrateur, public moderateur {
public:
    superutilisateur(int i, string l, string d, int n)
        : utilisateur(i, l), administrateur(i, l, d), moderateur(i, l, n) {}
};

int main() {
    int choix;
    int id, niveau;
    string login, droits;

    cout << "creation d'un superutilisateur" << endl;
    cout << "entrez id : ";
    cin >> id;
    cin.ignore();
    cout << "entrez login : ";
    getline(cin, login);
    cout << "entrez droits : ";
    getline(cin, droits);
    cout << "entrez niveau : ";
    cin >> niveau;

    superutilisateur su(id, login, droits, niveau);

    while(true) {
        cout << "\nmenu\n1 afficher infos\n2 gerer systeme\n3 moderer contenu\n4 quitter\nchoix : ";
        cin >> choix;
        switch(choix) {
            case 1: su.utilisateur::afficher(); break;
            case 2: su.gerersysteme(); break;
            case 3: su.moderercontenu(); break;
            case 4: return 0;
            default: cout << "choix invalide\n";
        }
    }

    return 0;
}
