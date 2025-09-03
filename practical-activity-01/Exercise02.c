#include <stdio.h>
#include <stdlib.h>
// #include <locale.h>

/*
    Exercício 02:

    Construa um programa que leia vários números inteiros
    positivos. O programa será encerrado quando um número
    NÃO positivo for digitado e irá calcular:
        • A quantidade de números lidos;
        • A soma dos números que são múltiplos de 3 maiores que 10;
        • A quantidade de múltiplos de 3;
        • O percentual de múltiplos de 7;
*/

int main() {
    int number = 1;
    int total_count = 0, three_multiples = 0, seven_multiples = 0, sum_three_gt_10 = 0;

    while (number > 0) {
        printf("\nInsert a POSITIVE number (insert a NEGATIVE number to leave): ");
        scanf("%d", &number);

        if (number <= 0) {
            break;
        }

        total_count++;

        if (number % 3 == 0) {
            three_multiples++;
            if (number > 10) {
                sum_three_gt_10 += number;
            }
        }

        if (number % 7 == 0) {
            seven_multiples++;
        }
    }

    float seven_percent = 0;
    if (total_count > 0) {
        seven_percent = (seven_multiples * 100.0) / total_count;
    }

    printf("\n\nAmount of numbers read: %d", total_count);
    printf("\nSum of numbers multiples of 3 greater than 10: %d", sum_three_gt_10);
    printf("\nAmount of numbers multiples of 3: %d", three_multiples);
    printf("\nPercentage of numbers multiples of 7: %.2f%%\n", seven_percent);

    system("pause");
    return 0;
}
