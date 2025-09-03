#include <stdio.h>
#include <stdlib.h>

#include "STRUCTURES.h"

/*
    Exercício 04:

    Dado duas pilhas, passadas por parâmetro, retorne qual tem mais elementos.

    Os valores de retorno serão:
        • 0 se as duas pilhas tiverem a mesma quantidade de elementos;
        • 1 se a pilha 1 tiver mais elementos;
        • 2 se a pilha 2 tiver mais elementos;

    O cabeçalho da função deverá ser: int comparePiles(Pile* p1, Pile* p2).
*/

Pile* createCustomSecondPile() {
    Pile* p = createPile();

    pushIntoPile(p, 1);
    pushIntoPile(p, 3);
    pushIntoPile(p, 2);
    pushIntoPile(p, 5);
    pushIntoPile(p, 6);
    pushIntoPile(p, 11);
    pushIntoPile(p, 10);
    pushIntoPile(p, 12);
    pushIntoPile(p, 13);
    pushIntoPile(p, 16);
    pushIntoPile(p, 15);
    pushIntoPile(p, 20);
    pushIntoPile(p, 22);
    pushIntoPile(p, 21);
    pushIntoPile(p, 24);

    return p;
}

/*
int comparePiles(Pile* p1, Pile* p2) {
    int countFirst = countPileElements(p1);
    int countSecond = countPileElements(p2);

    if (countFirst == countSecond) {
        return 0;
    } else if (countFirst > countSecond) {
        return 1;
    } else {
        return 2;
    }
}
*/

int main() {
    Pile* p1 = createCustomPile();
    Pile* p2 = createCustomSecondPile();

    int comparisonResult = 0;

    printf("\n The original 'first' pile is:\n");
    printPile(p1);

    printf("\n\n The original 'second' pile is:\n");
    printPile(p2);

    comparisonResult = comparePiles(p1, p2);

    printf("\n\n The comparison result of both piles is: '%d'.", comparisonResult);
    printf("\n   - Result '0' if both piles has the same amount of elements.");
    printf("\n   - Result '1' if the first pile has more elements than the second one.");
    printf("\n   - Result '2' if the second pile has more elements than the first one.");

    freePile(p1);
    freePile(p2);

    printf("\n\n");

    system("pause");
    return 0;
}
