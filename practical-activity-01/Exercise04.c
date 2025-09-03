#include <stdio.h>
#include <stdlib.h>

/*
    Exercício 04:

    Escreva um programa que calcule e imprima o valor de S:

    S = 1/1 - 2/4 + 3/9 - 4/16 + ... - 10/100
*/

int main() {
    int i;
    float s = 0;

    for (i = 1; i <= 10; i++) {
        float actual_term = (float)i/(i*i); // Na divisão de dois números inteiros que resultam em um "float", devemos especificar (float).

        if (i%2 == 0) {
            s = s - actual_term;
        } else {
            s = s + actual_term;
        }
    }

    printf("\n The sum of the the expression is: S = %f\n\n", s);

    system("pause");
    return 0;
}
