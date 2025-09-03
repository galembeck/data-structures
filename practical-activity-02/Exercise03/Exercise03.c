#include <stdio.h>
#include <stdlib.h>

/*
    Exercício 03:

    Escreva uma função recursiva, ImprimeSerie(i,j,k: inteiro),
    que imprime na tela a série de valores do intervalo [i,j],
    com incremento k.
*/

void printInterval(int i, int j, int k);

int main() {
    int i, j, k;

    int interval;

    printf("\n Insert the first number ('i') of the interval: ");
    scanf("%d", &i);

    printf("\n Insert the final number ('j') of the interval: ");
    scanf("%d", &j);

    printf("\n Insert the increment ('k') of the interval: ");
    scanf("%d", &k);

    printInterval(i, j, k);

    printf("\n\n");

    system("pause");
    return 0;
}

void printInterval(int i, int j, int k) {
    printf("\n\n Interval:\n   ");

    for(int t = i; t <= j; t = t + k) {
        printf("%d, ", t);
    }
}
