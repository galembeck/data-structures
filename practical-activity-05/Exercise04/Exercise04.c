#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 04:

    Elabore uma função que dado uma fila, transforme-a em duas
    filas uma com os números pares e outra com os ímpares.
*/

void divideIntoQueues(Queue* q, Queue* evenQueue, Queue* oddQueue) {
    Node* aux_node = q -> beginning;

    while (!isQueueEmpty(q)) {
        int value = removeFromQueue(q);

        if (value % 2 == 0) {
            insertIntoQueue(evenQueue, value);
        } else {
            insertIntoQueue(oddQueue, value);
        }
    }
}

int main() {
    Queue* q = createCustomQueue();

    Queue* evenQueue = createQueue();
    Queue* oddQueue = createQueue();

    printf("\n The original queue is:\n");
    printQueue(q);

    divideIntoQueues(q, evenQueue, oddQueue);

    printf("\n\n The new 'EVEN' numbers queue is:\n");
    printQueue(evenQueue);

    printf("\n The new 'ODD' numbers queue is:\n");
    printQueue(oddQueue);

    freeQueue(q);
    freeQueue(evenQueue);
    freeQueue(oddQueue);

    printf("\n\n");

    system("pause");
    return 0;
}
