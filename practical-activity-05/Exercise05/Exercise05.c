#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 05:

    Elabore uma função que inverta uma fila.
*/

/*
void invertQueue(Queue* q) {
    if (isQueueEmpty(q)) return;

    int value = removeFromQueue(q);

    invertQueue(q);
    insertIntoQueue(q, value);
}
*/

int main() {
    Queue* q = createCustomQueue();

    printf("\n The original queue is:\n");
    printQueue(q);

    invertQueue(q);

    printf("\n\n The new inverted queue is:\n");
    printQueue(q);

    freeQueue(q);

    printf("\n\n");

    system("pause");
    return 0;
}
