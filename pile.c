#include "pile.h"

/*-----------------------------------------------------------------------------*/
/* Fonction permettant d'ajouter un nouvel élément au sommet de la pile*/
/* Retourne le nouver 1er élément*/
/*-----------------------------------------------------------------------------*/
t_element *empiler(t_element *sommet, double reel) {

    t_element *nouveau = malloc(sizeof(t_element));
    if (nouveau == NULL) {
        exit(EXIT_FAILURE);
    }

    nouveau->reel = reel;
    nouveau->suivant = sommet;

    debut = nouveau;

    return debut;     // Retourne le début de la pile
}

/*--------------------------------------------------------------------------*/
/* Fonction permettant d'enlever le premier élément de la pile*/
/* Retourne le nouver 1er élément*/
/*--------------------------------------------------------------------------*/
t_element *depiler(t_element *sommet) {

    // La pile est vide
    if(sommet == NULL) {

        debut = NULL;
        return NULL;
    } 
    
    // On supprime l'élément
    t_element *suppr = sommet->suivant;
    free(sommet);

    debut = suppr;
    return debut;
}

/*---------------------------------------------------------------------------------*/
/* Fonction permettant de vider la pile (en appelant la fonction dépiler())*/
/* Retourne le nouver 1er élément (NULL)*/
/*---------------------------------------------------------------------------------*/
t_element *vider(t_element *sommet) {

    // On supprime le premier élément tant qu'il y en a
    while (debut != NULL) {

        debut = depiler(debut);
    }

    debut = NULL;

    return debut;
}

void afficher(t_element *sommet) {

    printf("Pile :\n");

    // Tant qu'il y a un élément, on affiche sa valeur
    t_element *actuel = debut;
    while (actuel){

        printf("\t%.2lf\n", actuel->reel);
        actuel = actuel->suivant;
    }
}