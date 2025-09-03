#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercíio 03:

    Elabore uma função que remova um determinado elemento da pilha, se existir.
*/

/*
void removeElement(Pile* p, int requestedElement) {
    Node* aux_node;
    Pile* aux_pile = createPile();

    while (!isPileEmpty(p)) {
        int value = popFromPile(p);

        if (value != requestedElement) {
            pushIntoPile(aux_pile, value);
        }
    }

    while (!isPileEmpty(aux_pile)) {
        int value = popFromPile(aux_pile);

        pushIntoPile(p, value);
    }

    freePile(aux_pile);
}
*/

int main() {
    Pile* p = createCustomPile();

    int requestedElement;

    printf("\n The original pile is:\n");
    printPile(p);

    printf("\n\n Insert the element you want to remove/exclude from the pile: ");
    scanf("%d", &requestedElement);

    removeElement(p, requestedElement);

    printf("\n\n The 'new' pile (without the requested '%d' element) is:\n", requestedElement);
    printPile(p);

    freePile(p);

    printf("\n\n");

    system("pause");
    return 0;
}
