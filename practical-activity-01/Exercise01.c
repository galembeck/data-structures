#include <stdio.h>
#include <stdlib.h>
// #include <locale.h>

/*
    Exercício 01:

    Elabore um programa em C que leia um número inteiro e
    determine quantos dígitos 7 possui esse número.
*/

int main() {
    int number, counter;

    printf("\n Insert a integer number: ");
    scanf("%d", &number);

    int inserted_number = number;

    while (number > 0) {
        if (number%10 == 7) {
            counter++;
        }

        number = number/10; // number/= 10;
    }

    printf("Digits '7' in the number '%d': %d\n", inserted_number, counter);

    system("pause");
    return 0;
}
