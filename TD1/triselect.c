#include <stdio.h>
 // on crée un tableau de 10 entiers
// on parcourt le tableau et on stocke la valeur 0 à chaque case

int
indiceMinimum(int tab[], int debut, int fin){
    // on suppose que debut > fin, debut>=0 et fin <= taille(tab)
    int i_min = debut;
    for(int i=debut;i<=fin;i++){
        if (tab[i] <tab[i_min]) {
            i_min = i;
        }
    }
    return i_min;
}

void
triSelection(int tab[], int taille) {
    if (taille > 0) {
        for (int i=0;i<taille-1;i++){
            int i_min = indiceMinimum(tab,i,taille-1);
            int tmp = tab[i];
            tab[i] = tab[i_min];
            tab[i_min] = tmp;
        }
    }
}

int main() {
    int tab[10] = {0, 1, 2, 3, -1, -2, -3 , 10, -10, 8};
    triSelection(tab, 10);
    for (int i = 0; i<10; i++){
        printf("tab[%d] = %d ", i, tab[i]);
        if (i % 3 == 2); {
            printf("\n");
        }
    }
    printf("\n");
}