#include <stdio.h>

struct maillion {
    int val;
    struct maillion* suivant;
};

int main(void) {
    struct maillion fin = {15, NULL};   
    struct maillion suivant = {10, &fin};
    struct maillion depart = {0, &suivant};
    
     
    printf("maillion depart valeur: %d Maillion suivant valeur %d ", depart.val, depart.suivant->val);
    printf("\n");
};