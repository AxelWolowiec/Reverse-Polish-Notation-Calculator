/*-------------------------------------------------------------------------*/
//
/*      ----=== TP-7 Liste Chaînée + Allocation Dynamique ===----*/
//
//
// Fichier mainP2.c
// Date : 18 décembre 2026
// Auteur : Axel WOLOWIEC
//
// Compilation avec la commande make 
// Adapter le makefile en fonction du mainP_.c à utiliser
//
/*-------------------------------------------------------------------------*/

#include "pile.h"
#include <string.h>

t_element *debut = NULL;

int main() {

    t_element *element = debut;

    char op[128];
    char *p;
    double val;

    printf("Entrez une opération sous la forme RPN (Reverse Polish Notation).\n");
    printf("Tapez \"EXIT\" à la fin de l'opération.\n\n");

    while (scanf("%s", op) != 0) {

        if (strcmp(op, "EXIT") == 0) break;

        val = strtod(op, &p);
        
        if (*p == '\0') {

            element = empiler(element, val);
            element = debut;
        }
    }

    afficher(element);

    debut = vider(element);

    return 0;
}