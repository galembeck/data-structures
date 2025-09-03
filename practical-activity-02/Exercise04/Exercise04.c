#include <stdio.h>
#include <stdlib.h>

/*
    Exercício 04:

    Determine um algoritmo iterativo e recursivo que calcule
    a soma de N números ímpares.
*/

int oddSum(int number);
// int oddSum(int number);

int main() {
    int number, result;

    printf("\n Insert the amount of odd numbers to calculate the sum: ");
    scanf("%d", &number);

    result = oddSum(number);

    printf("\n\n The sum of the defined interval of odd numbers is: %d\n\n", result);

    system("pause");
    return 0;
}


int oddSum(int number) {
    int result = 0, odd = 1;

    for(int i = 0; i < number; i++) {
        result = result + odd;
        odd = odd + 2;
    }

    return result;
}

/*
int oddSum(int number) {
    if(number == 0) {
        return 0;
    }

     return (2*number-1) + oddSum(number-1);
}
*/
