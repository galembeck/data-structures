#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 06:

    Dado um número inteiro, cujo os seus dígitos estão armazenados numa pilha, imprima o número inteiro.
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

/*
int popDigitsFromPile(Pile* p) {
    int number = 0;

    while (!isPileEmpty(p)) {
        int digit = popFromPile(p);

        number = number * 10 + digit;
    }

    return number;
}
*/

int main() {
    int number;

    printf("\n Insert the number you want to push it's digits into the pile: ");
    scanf("%d", &number);

    Pile* p = pushDigitsIntoPile(number);

    printf("\n\n The pile with the digits of the number is:\n");
    printPile(p);

    number = popDigitsFromPile(p);

    printf("\n\n The number formed by the digits in the pile is: '%d'.", number);

    freePile(p);

    printf("\n\n");

    system("pause");
    return 0;
}
