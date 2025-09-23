#include <stdio.h>

int main() {
    int  x = 3;
    int y = 15;
    int * px = &x;
    *px += 1;
    printf("à la fin, x vaut %d\n", x);
    printf("px désigne l'adresse mémoire \t%p\n", px);
    printf("px + 1 désigne l'adresse: \t%p\n", px +1);
    printf("à cette adresse px + 1, il y a : \t%d\n", *(px+1));
}