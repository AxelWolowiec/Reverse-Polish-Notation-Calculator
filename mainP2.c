/*-------------------------------------------------------------------------*/
//
/*      ----=== TP-7 Liste Chaînée + Allocation Dynamique ===----*/
//
//
// Fichier mainP2.c
// Date : 20 décembre 2026
// Auteur : Axel WOLOWIEC
//
// Compilation avec la commande make 
// Adapter le makefile en fonction du mainP_.c à utiliser
//
/*-------------------------------------------------------------------------*/

#include "pile.h"
#include <string.h>
#include <math.h>

t_element *addition(t_element* sommet) {

    t_element *result = NULL;

    if (sommet && sommet->suivant) {

        double a = sommet->reel;
        double b = sommet->suivant->reel;

        result = depiler(sommet);
        result = depiler(result);

        result = empiler(result, a + b);

        return result;

    } else {

        printf("\nOpérande manquante !\n");
        return NULL;
    }
}

t_element *soustraction(t_element* sommet) {

    t_element *result = NULL;

    if (sommet && sommet->suivant) {

        double a = sommet->reel;
        double b = sommet->suivant->reel;

        result = depiler(sommet);
        result = depiler(result);

        result = empiler(result, a - b);

        return result;

    } else {

        printf("\nOpérande manquante !\n");
        return NULL;
    }
}

t_element *multiplication(t_element* sommet) {

    t_element *result = NULL;

    if (sommet && sommet->suivant) {

        double a = sommet->reel;
        double b = sommet->suivant->reel;

        result = depiler(sommet);
        result = depiler(result);

        result = empiler(result, a * b);

        return result;

    } else {

        printf("\nOpérande manquante !\n");
        return NULL;
    }
}

t_element *division(t_element* sommet) {

    t_element *result = NULL;

    if (sommet && sommet->suivant) {

        if (sommet->suivant->reel != 0.0f) {

            double a = sommet->reel;
            double b = sommet->suivant->reel;

            result = depiler(sommet);
            result = depiler(result);

            result = empiler(result, a / b);

            return result;

        } else {

            printf("\n\nErreur : Division par 0 !\n");
            return NULL;
            
        }

    } else {

        printf("\nOpérande manquante !\n");
        return NULL;
    }
}

t_element *sinus(t_element* sommet) {

    t_element *result = NULL;

    if(sommet) {

        double a = sommet->reel;

        result=depiler(sommet);
        result = empiler(result, sin(a));

        return result;

    } else {

        return NULL;
    }
}

t_element *action(t_element* sommet, char* saisie) {

    if (strcmp(saisie, "ADD") == 0 || strcmp(saisie, "+") == 0) sommet = addition(sommet);
    else if (strcmp(saisie, "SUB") == 0 || strcmp(saisie, "-") == 0) sommet = soustraction(sommet);
    else if (strcmp(saisie, "MUL") == 0 || strcmp(saisie, "*") == 0) sommet = multiplication(sommet);
    else if (strcmp(saisie, "DIV") == 0 || strcmp(saisie, "/") == 0) sommet = division(sommet);
    else if (strcmp(saisie, "SIN") == 0) sommet = sinus(sommet);

    else if (strcmp(saisie, "DUP") == 0) sommet = dupliquer(sommet);
    else if (strcmp(saisie, "SWAP") == 0) sommet = echanger(sommet);
    else if (strcmp(saisie, "POP") == 0) sommet = depiler(sommet);
    else if (strcmp(saisie, "CLEAR") == 0) sommet = vider(sommet);
    else if (strcmp(saisie, "PRINT") == 0) afficher(sommet);

    return sommet;
}


///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

t_element *debut = NULL;

int main() {

    t_element *element = debut;

    char op[128];
    char *p;
    double val;

    printf("\n\n-----==== Entrez une opération sous la forme RPN (Reverse Polish Notation). ====-----\n\n");

    while (scanf("%s", op) != 0) {

        if (strcmp(op, "EXIT") == 0) break;

        // Conversion d'une chaine en reel
        val = strtod(op, &p);
        
        if (*p == '\0') {

            element = empiler(element, val);
            element = debut;

        } else {

            element = action(element, op);
        }
    }

    afficher(element);

    debut = vider(element);

    return 0;
}

/*------------------------------------------------------------------*/
//                  ----=== Question 11 ===----
//
// 12 45 * 36 + 25 47 / + = 577.880000
//
// "35 0.9 86 + / 25 87 + 56 / + 12 35 + * " = 140.194286
/*------------------------------------------------------------------*/

/*------------------------------------------------------------------*/
//                  ----=== Question 15 ===----
//
// "5 12 + 6 7 + * 28 35 + / DUP 12 + SWAP SIN *" = 3.454839
/*------------------------------------------------------------------*/