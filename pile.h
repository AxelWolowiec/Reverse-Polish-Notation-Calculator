#ifndef PILE_H
#define PILE_H

/*-------------------*/
/* Librairies*/
/*------------------ */
#include <stdio.h>
#include <stdlib.h>

/*-------------------*/
/* Structures*/
/*-------------------*/
typedef struct s_element {

    double reel;
    struct s_element *suivant;

} t_element;

extern t_element *debut;

/*---------------------------------*/
/* Prototypes des fonctions*/
/*---------------------------------*/
t_element *empiler(t_element *sommet, double reel);
t_element *depiler(t_element *sommet);
t_element *vider(t_element *sommet);
t_element* dupliquer(t_element* sommet);
t_element *echanger(t_element *sommet);
void afficher(t_element *sommet);

#endif