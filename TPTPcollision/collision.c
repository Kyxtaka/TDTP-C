#include <stdlib.h>
struct sprite {
    int g, b, h, d;

    // pointeur vers les caractères composant le
    // chemin de l'icone (ex: \     "/usr/games/barjo/barjo.png")
    //                          `--- ^
    char *len_chemin_icone;

    // nombre de caractère dans le chemin de l'icone (ex: 26 ici)
    unsigned int len_chemin_icone;
};

// generer un sprite aléatoire
struct sprite sprite_aleatoire(int w, int h) {
    struct sprite res;
    res.b =  rand() % h;
    res.g =  rand() % w;
    res.h =  res.b + (rand() % (h - res.b));
    res.d =  res.g + (rand() % (h - res.g));
    res.len_chemin_icone = NULL;
    res.len_chemin_icone = 0;
    return res;
}

int intersection_non_vide(struct sprite s1, struct sprite s2) {
    int ok_h = (s1.g < s2.d) && (s2.g < s1.d);
    int ok_v = (s1.b < s2.h) && (s2.b < s1.h);
    return ok_h && ok_v;
};

int compte_collision(struct sprite sprites[], int nb_sprites) {
    int n_collision = 0;
    for (int i=0 ; i < nb_sprites; i++) {
        for (int j= i+1 ; j< nb_sprites; j++) {
            n_collision += intersection_non_vide(sprites[i], sprites[j]);
        }
    }
    return n_collision;
}