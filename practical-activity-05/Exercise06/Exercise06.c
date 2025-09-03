#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 06:

    Elabore uma função que recebe uma fila e transforme-a em duas filas:
        - Uma com os números múltiplos de 3;
        - Outra com os números ímpares;

    A fila original deve deixar de existir...
*/

void divideQueue(Queue* q, Queue* first_queue, Queue* second_queue) {
    while (!isQueueEmpty(q)) {
        int value = removeFromQueue(q);

        if (value % 3 == 0) {
            insertIntoQueue(first_queue, value);
        } else if (value % 2 != 0) {
            insertIntoQueue(second_queue, value);
        }
    }

    freeQueue(q);
}

int main() {
    Queue* q = createCustomQueue();

    Queue* first_queue = createQueue();
    Queue* second_queue = createQueue();

    printf("\n The original queue is:\n");
    printQueue(q);

    divideQueue(q, first_queue, second_queue);

    printf("\n\n The new queue with the multiples of 3 is:\n");
    printQueue(first_queue);

    printf("\n\n The new queue with the odd numbers is:\n");
    printQueue(second_queue);

    freeQueue(first_queue);
    freeQueue(second_queue);

    printf("\n\n");

    system("pause");
    return 0;
}
