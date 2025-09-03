#include <stdio.h>
#include <stdlib.h>

#include "LIST.h"

/*
    Exercício 01:

    Construa, em C, um programa que contenha as seguintes funções de Lista Encadeada- Básica:
        • Inserção de um Elemento da Lista (inserir no início);
        • Remoção de um Elemento da Lista (retirar do início);
        • Impressão da Lista;
        • Busca de um elemento na Lista, retorna 1 se ele existe e 0 caso contrário;
        • Uma função que verifica se a lista está vazia, retorna 1 se ela estiver vazia e 0 caso contrário;
        • Uma função que retorne a quantidade de elementos de uma lista (a lista é passada por parâmetro);
        • Uma função que some os elementos de uma lista que é passada por parâmetro;
*/

int main() {
    List* myList = initialize();

    myList = insertIntoList(myList, 10);
    myList = insertIntoList(myList, 20);
    myList = insertIntoList(myList, 30);

    printf("Lista atual: ");
    printList(myList);

    printf("Tamanho da lista: %d\n", listSize(myList));
    printf("Soma dos elementos: %d\n", sumList(myList));

    printf("Busca pelo elemento 20: %s\n", searchList(myList, 20) ? "Encontrado" : "Não encontrado");
    printf("Busca pelo elemento 50: %s\n", searchList(myList, 50) ? "Encontrado" : "Não encontrado");

    myList = removeFromList(myList);
    printf("Após remover do início: ");
    printList(myList);

    printf("Lista está vazia? %s\n", isEmpty(myList) ? "Sim" : "Não");

    system("pause");
    return 0;
}
