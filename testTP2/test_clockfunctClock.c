#include <time.h>
#include "liste.h"
#include <stdio.h>

void testTime(){
    printf("\n\ntestTime\n\n");

    clock_t debut = clock();

    // instructions
    int cpt=0;
    for (int i = 0; i < 1000000000; i++)
    {   
        cpt++;
    }
    
    printf("cpt: %d\n", cpt);

    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);
}

void test_creerListe(){
    printf("\n\ntest_creerListe\n\n");
    clock_t debut = clock();

    // instructions
    lst liste = creerListe();
    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);

    supprimerListe(liste);

} // ok
void test_supprimerListe(){
    printf("\n\ntest_supprimerListe\n\n");
    lst liste = creerListe();

    clock_t debut = clock();

    // instructions
    
    supprimerListe(liste);

    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);

} // ok
void test_ajouterEnTete(){
    printf("\n\ntest_ajouterEnTete\n\n");
    lst liste = creerListe();
    
    clock_t debut = clock();

    // instructions
    for (int i = 0; i < 100000000; i++)
    {
        /* code */
        ajouterEnTete(liste, i);
    }
    

    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);
    supprimerListe(liste);

} // ok
void test_inserer(){
    printf("\n\ntest_inserer\n\n");
    lst liste = creerListe();
    ajouterEnTete(liste, 4);
    ajouterEnTete(liste, 3);
    ajouterEnTete(liste, 2);
    ajouterEnTete(liste, 1);
    ajouterEnTete(liste, 0);

    clock_t debut = clock();

    // instructions
    inserer(liste, 55, 2);
    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);
    supprimerListe(liste);

} // ok
void test_supprimerEnTete(){
    printf("\n\ntest_supprimerEnTete\n\n");
    lst liste = creerListe();
    ajouterEnTete(liste, 4);
    ajouterEnTete(liste, 3);
    ajouterEnTete(liste, 2);
    ajouterEnTete(liste, 1);
    ajouterEnTete(liste, 0);

    clock_t debut = clock();

    // instructions
    supprimerEnTete(liste);
    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);
    supprimerListe(liste);


} // ok
void test_supprimer(){
    printf("\n\ntest_supprimer\n\n");
    lst liste = creerListe();
    ajouterEnTete(liste, 4);
    ajouterEnTete(liste, 3);
    ajouterEnTete(liste, 2);
    ajouterEnTete(liste, 1);
    ajouterEnTete(liste, 0);

    clock_t debut = clock();

    // instructions 
    supprimer(liste, 2);

    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);
    supprimerListe(liste);

} // ok
void test_afficherListe(){
    printf("\n\ntest_afficherListe\n\n");
    lst liste = creerListe();
    ajouterEnTete(liste, 4);
    ajouterEnTete(liste, 3);
    ajouterEnTete(liste, 2);
    ajouterEnTete(liste, 1);
    ajouterEnTete(liste, 0);

    clock_t debut = clock();

    // instructions
    afficherListe(liste);
    clock_t fin = clock();
    double temps = (double)(fin - debut) / CLOCKS_PER_SEC;

    printf("le temps du programme est de : %lf\n", temps);
    supprimerListe(liste);
} // ok


int main(void){
    printf("Lancement du programme...\n\n");
 
    
    testTime(); // boucle 1000000000 de loop
    
    // test_creerListe();
    // test_supprimerListe();
    test_ajouterEnTete();
    // test_inserer();
    // test_supprimerEnTete();
    // test_supprimer();
    // test_afficherListe();






    return 0;
}