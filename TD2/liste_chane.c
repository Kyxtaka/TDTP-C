#include <stdio.h>

struct  maillon
{
    /* data */
    int val;
    struct maillon *suivant;
};

typedef struct maillon* liste;

int longeur(liste l) {
    if (l == NULL) {
        return 0;
    }else {
        return longeur(l->suivant) + 1;
    }
}

int main() {
    liste liste_vide = NULL;
    struct maillon depart = {0, NULL};
    liste liste_un_elt = &depart;
    struct maillon m3 = {3, NULL};
    struct maillon m7 = {7, NULL};
    m3.suivant = &m7;
    liste liste_deux_elt = &m3;
}