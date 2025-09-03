#include <stdio.h>
#include <stdlib.h>

#define VECTOR_MAX 100

/*
    Exercício 06:

    Elabore uma função recursiva que determina o elemento máximo de um vetor.
*/

int biggestNumber(int vector[], int number);

int main() {
    int i;
    int vector[VECTOR_MAX], vector_lenght, biggest;

    printf("\n Define the length of the vector: ");
    scanf("%d", &vector_lenght);

    for(i = 0; i < vector_lenght; i++) {
        printf("\n\n Define the number for the '%d' position: ", i+1);
        scanf("%d", &vector[i]);
    }

    biggest = biggestNumber(vector, vector_lenght);
    printf("\n\n Biggest number of the vector is: %d\n\n", biggest);

    system("pause");
    return 0;
}

int biggestNumber(int vector[], int number) {
    if (number == 1) {
        return vector[0];
    }

    int biggest = biggestNumber(vector, number - 1);

    if (vector[number-1] > biggest) {
        return vector[number-1];
    } else {
        return biggest;
    }
}

