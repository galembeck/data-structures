#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 05:

    Leia um número inteiro e guarde os seus dígitos numa pilha.
*/

/*
Pile* pushDigitsIntoPile(int number) {
    Pile* p = createPile();

    if (number == 0) {
        pushIntoPile(p, 0);

        return p;
    }

    while (number > 0) {
        int digit = number % 10;

        pushIntoPile(p, digit);

        number /= 10;
    }

    return p;
}
*/

int main() {
    int number;

    printf("\n Insert the number you want to push it's digits into the pile: ");
    scanf("%d", &number);

    Pile* p = pushDigitsIntoPile(number);

    printf("\n\n The pile with the digits of the number is:\n");
    printPile(p);

    freePile(p);

    printf("\n\n");

    system("pause");
    return 0;
}
