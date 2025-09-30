#include "collision.h"
#include "quatree.h"
#include <stdlib.h>

int estFeuille(noeudQT n) 
{
    return n.enfants[0] == NULL;
}

int nbCollision (noeudQT a)
{
    if( estFeuille(a) ) {
        // parcourrir les sprites de la feuile 
    }else {
        //appel recursif  sur les enfant
    }
}