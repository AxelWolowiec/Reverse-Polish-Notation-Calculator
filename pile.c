#include "pile.h"

t_element *empiler(t_element *sommet, double reel) {

    sommet = malloc(sizeof(t_element));
    if (sommet == NULL) {
        exit(EXIT_FAILURE);
    }

    sommet->reel = reel;
    sommet->suivant = NULL;

    return sommet;
}