#include <iostream>
#include <string>

class Technicien
{
public:
    double salaire;

    Technicien(double salaire)
    {
        this->salaire = salaire;
    }
    void afficherSalaire()
    {
        std::cout << "Salaire Technicien : " << this->salaire << " DH" << std::endl;
    }
    ~Technicien() {}
};

class Comptable
{
public:
    double salaire;

    Comptable(double salaire)
    {
        this->salaire = salaire;
    }
    void afficherSalaire()
    {
        std::cout << "Salaire Comptable : " << this->salaire << " DH" << std::endl;
    }
    ~Comptable() {}
};

class EmployePolyvalent : public Technicien, public Comptable
{
public:
    EmployePolyvalent(double techSalaire, double compSalaire)
        : Technicien(techSalaire), Comptable(compSalaire) {}
    void afficherTousSalaires()
    {
        Technicien::afficherSalaire();
        Comptable::afficherSalaire();
    }
    ~EmployePolyvalent() {}
};

int main(int argc, char const *argv[])
{
    EmployePolyvalent e1(5000, 10000);
    e1.afficherTousSalaires();
    return 0;
}
