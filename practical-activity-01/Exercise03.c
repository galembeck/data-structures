#include <stdio.h>
#include <stdlib.h>

/*
    Exercício 03:

    O quadrado de um número natural N é dado pela soma dos N
    primeiros números ímpares consecutivos. Por exemplo:
        3 = 1+3+5 = 9
        4 = 1+3+5+7 = 16
    Elabore um programa que leia um número natural N ecalcule
    o seu quadrado usando o cálculo acima.
*/

int main() {
    int number, i, sum = 0;

    printf("\nInsert a natural number to calculate it's square: ");
    scanf("%d", &number);

    int initial_odd = 1;
    for (i = 0; i < number; i++) {
        sum += initial_odd;
        initial_odd += 2;
    }

    printf("The square of %d is: %d\n\n", number, sum);

    system("pause");
    return 0;
}
