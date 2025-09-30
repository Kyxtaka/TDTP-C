struct sprite; 
int intersection_non_vide(struct sprite s1, struct sprite s2);
int compte_collision(struct sprite sprites[], int nb_sprites);
struct sprite sprite_aleatoire(int w, int h);

struct sprite 
{
    int g, b, h, d;

    // pointeur vers les caractères composant le
    // chemin de l'icone (ex: \     "/usr/games/barjo/barjo.png")
    //                          `--- ^
    char *len_chemin_icone;

    // nombre de caractère dans le chemin de l'icone (ex: 26 ici)
    unsigned int len_chemin_icone;
};

struct noeudQT 
{
    /* data */
    struct noeudQT*enfatns[4]; // 32 octets
    int xg, yh, xd, xh; // 16 octets
    struct sprites*sprites[3]; //24 octets 

};
// sizeof(struct noeudQT) = 32+16+24 = 72 octets