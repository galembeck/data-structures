#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 02:

    Elabore uma função que inverta a pilha.
*/

/*
Pile* invertPile(Pile* p) {
    Pile* aux_pile = createPile();

    while (!isPileEmpty(p)) {
        int value = popFromPile(p);

        pushIntoPile(aux_pile, value);
    }

    return aux_pile;
}
*/

int main() {
    Pile* p = createCustomPile();

    printf("\n The original pile is:\n");
    printPile(p);

    Pile* inverted_pile = createPile();

    inverted_pile = invertPile(p);

    printf("\n\n The inverted pile is:\n");
    printPile(inverted_pile);

    freePile(p);
    freePile(inverted_pile);

    printf("\n\n");

    system("pause");
    return 0;
}
