#ifndef LISTE_H
#define LISTE_H

/**
BUT3 Info Orleans R504 - fichier d'en-tête pour les listes chainées
*/

/**
Un maillon contient une valeur entière et un pointer vers un autre maillon
*/
struct maillon {
    int val;
    struct maillon *suivant;
};

/**
Une liste est constitué de son premier maillon (potentiellement vide) et
du nombre d'élément contenus dans la liste.
*/
struct liste {
    struct maillon * debut;
    int nbElem;
};

typedef struct maillon* ml ;
typedef struct liste* lst;

lst creerListe(); // ok
void supprimerListe(lst l); // ok
void ajouterEnTete(lst l, int x); // ok
void inserer(lst l, int val, int i); // ok
int supprimerEnTete(lst l); // ok
int supprimer(lst l, int i); // ok
void afficherListe(lst l); // ok
void afficheMaillon(ml temp); // ok
ml creerMaillonVal(int val); // ok

#endif
