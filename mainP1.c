/*-------------------------------------------------------------------------*/
//
/*      ----=== TP-7 Liste Chaînée + Allocation Dynamique ===----*/
//
//
// Fichier mainP1.c
// Date : 18 décembre 2026
// Auteur : Axel WOLOWIEC
//
// Compilation avec la commande make 
// Adapter le makefile en fonction du mainP_.c à utiliser
//
/*-------------------------------------------------------------------------*/

#include "pile.h"

t_element *debut = NULL;

int main() {

    t_element *element = debut;

    // On ajoute des valeurs à la pile
    for(int i = 0; i < 3; i++) {

        element = empiler(element, (i + 2)*1.7);
        element = debut;
    }

    afficher(element);

    debut = vider(element);

    return 0;
}