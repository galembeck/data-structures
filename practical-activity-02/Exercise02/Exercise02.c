#include <stdio.h>
#include <stdlib.h>

/*
    Exercício 02:

    Elabore um programa que leia 3 números inteiros. Este
    programa deverá ter uma função que retorne o fatorial de um número.

    Use essa função, para calcular o fatorial dos números
    lidos (imprima no programa principal).
*/

int factorial(int number) {
    int result = 1;

    for (int i = 1; i <= number; i++) {
        result = result * i;
    }

    return result;
}

int main() {
    int first_number, second_number, third_number;
    int first_factorial, second_factorial, third_factorial;

    printf("\n Insert the first number to calculate it's factorial: ");
    scanf("%d", &first_number);

    first_factorial = factorial(first_number);
    printf("\n Factorial of '%d' is: %d", first_number, first_factorial);

    printf("\n\n Insert the second number to calculate it's factorial: ");
    scanf("%d", &second_number);

    second_factorial = factorial(second_number);
    printf("\n Factorial of '%d' is: %d", second_number, second_factorial);

    printf("\n\n Insert the third number to calculate it's factorial: ");
    scanf("%d", &third_number);

    third_factorial = factorial(third_number);
    printf("\n Factorial of '%d' is: %d\n\n", third_number, third_factorial);

    system("pause");
    return 0;
}
