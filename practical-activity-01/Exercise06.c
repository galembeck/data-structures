#include <stdio.h>
#include <stdlib.h>

/*
    Exercício 05:

    Dada a sequência matemática de números 2, 3, 5, 8, 13, 21....

    Construa um programa que calcule a soma desta sequência
    para os N primeiros termos onde, N é fornecido pelo usuário.

    • Exemplo: N=5 S= 2+3+5+8+13 = 31
*/

int main() {
    int number, i;
    int a = 2, b = 3, next, sum = 0;

    printf("\nInsert the amount of numbers to sum in the sequence: ");
    scanf("%d", &number);

    for (i = 0; i < number; i++) {
        if (i == 0) {
            next = a;
        } else if (i == 1) {
            next = b;
        } else {
            next = a + b;
            a = b;
            b = next;
        }

        sum += next;
    }

    printf("\n\nSum: %d\n\n", sum);

    system("pause");
    return 0;
}
