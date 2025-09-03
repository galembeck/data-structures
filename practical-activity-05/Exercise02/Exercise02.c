#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 02:

    Elabore uma função que conte quantos números pares possui
    uma fila e retorne esta quantidade.
*/

/*
int evenNumbers(Queue *q) {
    int evenCounter = 0;

    Node* auxiliar = q -> beginning;

    while (auxiliar != NULL) {
        if (auxiliar -> info % 2 == 0) {
            evenCounter++;
        }

        auxiliar = auxiliar -> next;
    }

    return evenCounter;
}
*/

int main() {
    Queue* q = createCustomQueue();

    printf("\n The original queue is:\n");
    printQueue(q);

    int evenCounter = evenNumbers(q);

    printf("\n\n The amount of even number in the queue is: %d\n\n", evenCounter);

    freeQueue(q);

    system("pause");
    return 0;
}
