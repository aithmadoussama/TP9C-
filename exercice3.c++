#include <iostream>
#include <string>
using namespace std;

class vehicule {
protected:
    string marque;
    string modele;
public:
    vehicule(string m, string mo) : marque(m), modele(mo) {}
    virtual void affichercaracteristiques() {
        cout << "marque : " << marque << ", modele : " << modele << endl;
    }
    virtual ~vehicule() {}
};

class thermique : virtual public vehicule {
protected:
    double consommationcarburant;
public:
    thermique(string m, string mo, double conso) 
        : vehicule(m, mo), consommationcarburant(conso) {}
    
    void affichercaracteristiques() override {
        cout << "consommation carburant : " << consommationcarburant << " l/100km" << endl;
    }
};

class electrique : virtual public vehicule {
protected:
    double autonomiebatterie;
public:
    electrique(string m, string mo, double autob) 
        : vehicule(m, mo), autonomiebatterie(autob) {}
    
    void affichercaracteristiques() override {
        cout << "autonomie batterie : " << autonomiebatterie << " km" << endl;
    }
};

class hybride : public thermique, public electrique {
public:
    hybride(string m, string mo, double conso, double autob)
        : vehicule(m, mo), thermique(m, mo, conso), electrique(m, mo, autob) {}
    
    void affichercaracteristiques() override {
        cout << "marque : " << marque << ", modele : " << modele << endl;
        cout << "consommation carburant : " << consommationcarburant << " l/100km" << endl;
        cout << "autonomie batterie : " << autonomiebatterie << " km" << endl;
    }
};

int main() {
    hybride h("toyota", "prius", 4.5, 50);
    h.affichercaracteristiques();
    return 0;
}
