#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 07:

    Elabore uma função que receba uma fila e transforme-a em duas pilhas:
        - Uma pilha com os números maiores que 20 e a outra com os menores iguais a 20.
*/

void divideQueue(Queue* q, Queue* first_queue, Queue* second_queue) {
    while (!isQueueEmpty(q)) {
        int value = removeFromQueue(q);

        if (value > 20) {
            insertIntoQueue(first_queue, value);
        } else {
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

    printf("\n\n The new first queue (numbers greater than 20) is:\n");
    printQueue(first_queue);

    printf("\n The new second queue (numbers equal or less than 20) is:\n");
    printQueue(second_queue);

    freeQueue(first_queue);
    freeQueue(second_queue);

    printf("\n\n");

    system("pause");
    return 0;
}
