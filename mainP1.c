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