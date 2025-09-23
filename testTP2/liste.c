#include "liste.h"
#include <stdlib.h>
#include <stdio.h>


lst creerListe(){
   // Maillon m = malloc(sizeof(Maillon));
    lst l = malloc(sizeof(*l));
    if (l == NULL) return NULL;

    l->debut = NULL;
    l->nbElem = 0;
    return l;
}

void supprimerListe(lst l){
    if (l == NULL) return;

    ml temp;
    ml maillon = l->debut;
    
    while (maillon != NULL)
    {

        temp = maillon;
        maillon= maillon->suivant;
        free(temp);
    }
    free(l);
    return;
}

void ajouterEnTete(lst l, int x){
    ml new_maillon = creerMaillonVal(x);
    if (new_maillon == NULL) return;

    new_maillon->suivant = l->debut; 
    l->debut = new_maillon;
    l->nbElem++;
}

void inserer(lst l, int val, int i){
    if(l->nbElem < i ){ return; }
    

    ml temp = l->debut;
    int cpt = 0;

    while (temp != NULL && cpt < i)
    {
        cpt++;
        temp = temp->suivant;
    }


    ml new_maillon = creerMaillonVal(temp->val);
    if (new_maillon == NULL) return;
    
    new_maillon->suivant = temp->suivant; 
    temp->val = val;
    temp->suivant = new_maillon;

    l->nbElem++;
}

int supprimerEnTete(lst l){
    if (l == NULL || l->debut == NULL) { return -1; }


    ml temp = l->debut;
    l->debut = temp->suivant;
    free(temp);

    l->nbElem --;
    return 1; 
}


int supprimer(lst l, int i){
  if (l == NULL || i < 0 || i >= l->nbElem) { return -1; }

    ml temp;

    if(i == 0){
        return supprimerEnTete(l);
    } 

    ml courant = l->debut;
    int cpt = 0;

    while (cpt < i - 1 )
    {
        cpt++;
        courant = courant->suivant;
    }

    temp = courant->suivant;
    courant->suivant = temp->suivant;
    free(temp);

    l->nbElem --;
    return 1;
}

    // if(l->nbElem-1 < i ){ return -1; }
    

    // ml temp = l->debut;
    // int cpt = 0;

    // while (temp != NULL && cpt < i)
    // {
    //     cpt++;
    //     temp = temp->suivant;
    // }
    // temp = temp->suivant;
    // temp->val=99;
    // l->nbElem--;
    // return 1; 

void afficheMaillon(ml temp){
    printf("[%d]", temp->val);
}

void afficherListe(lst l){
    ml temp = l->debut;
    printf("maListe (%d): ", l->nbElem);

    while (temp != NULL) {
        afficheMaillon(temp);
        temp = temp->suivant;
    }
    printf("\n");
}


ml creerMaillonVal(int val){
    ml m = malloc(sizeof(*m));
    m->val = val;
    m->suivant = NULL;
    return m;
}


// int main(void){
//     lst maliste = creerListe();
//     ajouterEnTete(maliste, 1); // 4
//     ajouterEnTete(maliste, 2); // 3
//     ajouterEnTete(maliste, 3); // 2
//     ajouterEnTete(maliste, 4); // 1
//     ajouterEnTete(maliste, 5); // 0
    
//     afficherListe(maliste);
    
//     inserer(maliste, 44, 50);
    
//     inserer(maliste, 88, 1);
//     afficherListe(maliste);

    
//     printf("\n<%d> ", supprimer(maliste, 50));
//     afficherListe(maliste);
//     printf("\n<%d> ", supprimer(maliste, 0));
//     afficherListe(maliste);
//     printf("\n<%d> ", supprimer(maliste, 1));
//     afficherListe(maliste);

//     supprimerListe(maliste);

//     printf("\n\n MA LISTE 2\n\n");
    
//     lst maliste2 = creerListe();
//     ajouterEnTete(maliste2, 1); // 4
//     ajouterEnTete(maliste2, 2); // 3
//     ajouterEnTete(maliste2, 3); // 2
//     ajouterEnTete(maliste2, 4); // 1
//     ajouterEnTete(maliste2, 5); // 0
//     afficherListe(maliste2);

//     printf("\n<%d> ", supprimerEnTete(maliste2));
//     afficherListe(maliste2);
    
//     printf("\n<%d> ", supprimerEnTete(maliste2));
//     afficherListe(maliste2);
    
//     printf("\n<%d> ", supprimerEnTete(maliste2));
//     afficherListe(maliste2);
    
//     printf("\n<%d> ", supprimerEnTete(maliste2));
//     afficherListe(maliste2);
    
//     printf("\n<%d> ", supprimerEnTete(maliste2));
//     afficherListe(maliste2);

    
//     printf("\n<%d> ", supprimerEnTete(maliste2));
//     afficherListe(maliste2);

//     supprimerListe(maliste2);

//     return 0;
// }