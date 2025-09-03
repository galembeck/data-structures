#include <stdio.h>
#include <stdlib.h>

#define VECTOR_MAX 100

/*
    Exercício 05:

    Faça uma função recursiva que permita somar os elementos de um vetor de inteiros.
*/

int vectorSum(int vector[VECTOR_MAX], int number);

int main() {
    int i;
    int vector[VECTOR_MAX], vector_lenght, result = 0;

    printf("\n Define the length of the vector: ");
    scanf("%d", &vector_lenght);

    for(i = 0; i < vector_lenght; i++) {
        printf("\n\n Define the number for the '%d' position: ", i+1);
        scanf("%d", &vector[i]);
    }

    result = vectorSum(vector, vector_lenght);
    printf("\n\n Sum: %d\n\n", result);

    system("pause");
    return 0;
}

int vectorSum(int vector[], int number) {
    if(number == 0) {
        return 0;
    }

    return vector[number-1] + vectorSum(vector, number-1);
}
