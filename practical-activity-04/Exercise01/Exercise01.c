#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 01:

    Elabore uma função que conte os elementos da pilha.
*/

/*
int countPileElements(Pile* p) {
    Node* aux_node;

    int counter = 0;

    for (aux_node = p -> top; aux_node != NULL; aux_node = aux_node -> next) {
        counter++;
    }

    return counter;
}
*/

int main() {
    Pile* p = createCustomPile();

    printf("\n The original pile is:\n");
    printPile(p);

    int elementsCounter = countPileElements(p);

    printf("\n\n The amount of elements in the specified pile is: %d.", elementsCounter);

    freePile(p);

    printf("\n\n");

    system("pause");
    return 0;
}
