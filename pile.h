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

t_element *debut;

/*---------------------------------*/
/* Prototypes des fonctions*/
/*---------------------------------*/

#endif