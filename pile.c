#include "pile.h"

/*-----------------------------------------------------------------------------*/
/* Fonction permettant d'ajouter un nouvel élément au sommet de la pile*/
/* Retourne le nouver 1er élément*/
/*-----------------------------------------------------------------------------*/
t_element *empiler(t_element *sommet, double reel) {

    sommet = malloc(sizeof(t_element));
    if (sommet == NULL) {
        exit(EXIT_FAILURE);
    }

    sommet->reel = reel;
    sommet->suivant = NULL;

    debut = sommet;     // Debut de la pile

    return debut;
}

/*--------------------------------------------------------------------------*/
/* Fonction permettant d'enlever le premier élément de la pile*/
/* Retourne le nouver 1er élément*/
/*--------------------------------------------------------------------------*/
t_element *depiler(t_element *sommet) {

    if(debut != NULL) {

        debut = sommet->suivant;
        free(sommet);
        
    } else {

        // La pile est vide
        debut = NULL;
    }

    return debut;
}