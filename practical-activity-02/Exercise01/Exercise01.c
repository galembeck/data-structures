#include <stdio.h>
#include <stdlib.h>

/*
    Exercício 01:

    Elabore um programa que contenha uma função recebe 3
    valores float (n1, n2, n3) e retornar o (x*x)+y+z. Os valores
    devem ser lidos no programa principal, o resultado também
    deve ser impresso no principal.

    • Construa essa função de duas maneiras diferentes,
    respeitando os cabeçalhos abaixo:

    a. float calculo(float x,float y, float z)
    b. void calculo(float x, float y, float z, float *r)
*/

// float calculate(float x, float y, float z);
void calculate(float x, float y, float z, float *result);

int main() {
    //float x, y, z, result;
    float x, y, z, result;

    printf("\n Insert a number for the 'X' parameter: ");
    scanf("%f", &x);

    printf("\n Insert a number for the 'Y' parameter: ");
    scanf("%f", &y);

    printf("\n Insert a number for the 'Z' parameter: ");
    scanf("%f", &z);

    // result = calculate(x, y, z);
    calculate(x, y, z, &result);

    printf("\n\n The result for the operation is: %.2f\n\n", result);

    system("pause");
    return 0;
}

/*
float calculate(float x, float y, float z) {
    return ((x*x)+y+z);
}
*/

void calculate(float x, float y, float z, float *result) {
    (*result) = ((x*x)+y+z);
}
