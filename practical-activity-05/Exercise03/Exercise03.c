#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 03:

    Elabore uma função que apague a informação 15 de uma fila se ela existir.
*/

/*
void removeInformation(Queue* q) {
    Queue* aux_queue = createQueue();

    while (!isQueueEmpty(q)) {
        int value = removeFromQueue(q);

        if (value != 15) {
            insertIntoQueue(aux_queue, value);
        }
    }

    while (!isQueueEmpty(aux_queue)) {
        int value = removeFromQueue(aux_queue);

        insertIntoQueue(q, value);
    }

    freeQueue(aux_queue);
}
*/

int main() {
    Queue* q = createCustomQueue();

    printf("\n The original queue is:\n");
    printQueue(q);

    removeInformation(q);

    printf("\n\n New queue (without the '15' information/element):\n");
    printQueue(q);

    freeQueue(q);

    printf("\n\n");

    system("pause");
    return 0;
}
