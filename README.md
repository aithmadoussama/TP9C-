# TP 9 : Héritage multiple
## Objectifs :
- Comprendre le principe de l’héritage multiple
- Savoir déclarer et utiliser une classe dérivée issue de plusieurs classes mères
- Gérer les conflits d’héritage
- Comprendre le problème du diamant (diamond problem)
- Découvrir l’héritage virtuel

## Exercice 1 : Informations d’un Enseignant Chercheur (Base)
### Contexe :
On souhaite modéliser un enseignant chercheur à partir de deux classes de base.

- Créer une classe Personne avec les attributs nom, prenom et une méthode afficher().
- Créer une classe Chercheur avec l’attribut domaineRecherche et une méthode afficher().
- Créer une classe EnseignantChercheur qui hérite de Personne et Chercheur.
- Ajouter un constructeur et une méthode afficher() dans EnseignantChercheur qui appelle celles des deux parents.
- Tester l’affichage d’un objet EnseignantChercheur.
### Résultat attendu : 
<img width="1041" height="362" alt="Capture d’écran du 2025-10-31 18-46-07" src="https://github.com/user-attachments/assets/b8c59d58-4d9d-433d-868e-b6db2b697818" />

## Exercice 2 : Employé Polyvalent (Ambiguïtés)
### Contexe :
Un employé peut être à la fois Technicien et Comptable, deux rôles ayant des méthodes similaires.

- Créer deux classes Technicien et Comptable avec un attribut salaire et une méthode afficherSalaire().
- Créer une classe EmployePolyvalent héritant des deux.
- Ajouter les constructeurs nécessaires pour initialiser les deux salaires.
- Dans EmployePolyvalent, redéfinir une méthode afficherTousSalaires() qui appelle les deux versions.
- Résoudre les ambiguïtés dues à la méthode commune afficherSalaire().
### Résultat attendu : 
<img width="1041" height="260" alt="Capture d’écran du 2025-10-31 18-46-50" src="https://github.com/user-attachments/assets/ccb5bfd7-6e95-4138-b4a9-3e4f27d6b351" />

## Exercice 3 : Véhicule Hybride (Héritage multiple + virtual)
### Contexe 
Un véhicule peut être à la fois Thermique et Electrique.

- Créer une classe de base Vehicule avec marque, modele.
- Créer deux classes :
   - Thermique (consommation carburant)
   - Electrique (autonomie batterie)
- Créer une classe Hybride héritant de Thermique et Electrique, toutes deux héritant de Vehicule.
- Utiliser l’héritage virtuel pour éviter le diamond problem.
- Ajouter une méthode afficherCaracteristiques() qui affiche toutes les informations.
### Résultat attendu :
<img width="1041" height="294" alt="Capture d’écran du 2025-10-31 18-47-50" src="https://github.com/user-attachments/assets/d95806f5-a21f-4d4d-bcb4-5243943da6ea" />

## Exercice 4 : Système d’Utilisateurs Avancé (Avancé et conceptuel)
### Contexe 
Modéliser des utilisateurs avec des rôles croisés.

- Créer une classe Utilisateur avec un identifiant et login.
- Créer deux classes :
   - Administrateur (droits d’accès, méthode gererSysteme())
   - Moderateur (niveau de modération, méthode modererContenu())
- Créer une classe SuperUtilisateur qui hérite de Administrateur et Moderateur.
- Implémenter les constructeurs et méthodes de manière à éviter les ambiguïtés.
- Ajouter un menu en ligne de commande pour créer et tester un SuperUtilisateur.
### Résultat attendu :
<img width="1041" height="588" alt="Capture d’écran du 2025-10-31 18-49-32" src="https://github.com/user-attachments/assets/9395c5c1-faa9-4145-88c6-66a213b72f8b" />
