typedef struct sprite 
{
    int g, b, h, d;

    // pointeur vers les caractères composant le
    // chemin de l'icone (ex: \     "/usr/games/barjo/barjo.png")
    //                          `--- ^
    char *len_chemin_icone;

    // nombre de caractère dans le chemin de l'icone (ex: 26 ici)
    unsigned int len_chemin_icone;
}sprite;

typedef struct noeudQT 
{
    /* data */
    struct noeudQT*enfants[4]; // 32 octets
    int xg, yh, xd, xh; // 16 octets
    struct sprites*sprites[3]; //24 octets 

}noeudQT;

int estFeuille(noeudQT n);