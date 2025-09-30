struct sprite; 
int intersection_non_vide(struct sprite s1, struct sprite s2);
int compte_collision(struct sprite sprites[], int nb_sprites);
struct sprite sprite_aleatoire(int w, int h);


// sizeof(struct noeudQT) = 32+16+24 = 72 octets