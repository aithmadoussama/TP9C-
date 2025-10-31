#include <iostream>
#include <string>

class Personne
{
public:
    std::string nom;
    std::string prenom;

public:
    Personne(std::string nom, std::string prenom)
    {
        this->nom = nom;
        this->prenom = prenom;
    }
    void afficher()
    {
        std::cout << "nom : " << nom << " prenom : " << prenom << std::endl;
    }
    ~Personne()
    {
    }
};
class Chercheur
{
public:
    std::string domaineRecherche;

public:
    Chercheur(std::string domaineRecherche)
    {
        this->domaineRecherche = domaineRecherche;
    }
    void afficher()
    {
        std::cout << "Domaine de la recherche est : " << domaineRecherche << std::endl;
    }
    ~Chercheur()
    {
    }
};
class EnseignantChercheur : Personne, Chercheur
{
public:
    EnseignantChercheur(std::string nom, std::string prenom, std::string domaineRecherche)
        : Personne(nom, prenom), Chercheur(domaineRecherche)
    {
    }
    void afficher()
    {
        std::cout << "Nom : " << this->nom << std::endl;
        std::cout << "Prenom : " << this->prenom << std::endl;
        std::cout << "Domaine de recherche : " << this->domaineRecherche << std::endl;
    }
};

int main(int argc, char const *argv[])
{
    EnseignantChercheur e1("Ait Hmad", "Oussama", "IA");
    EnseignantChercheur e2("borich", "Walid", "IA");

    e1.afficher();
    std::cout << "----------------" << std::endl;
    e2.afficher();
    return 0;
}
