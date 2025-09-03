#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int info;
    struct node *next;
} Node;

typedef Node List;

List* initialize() {
    return NULL;
}

List* insertIntoList(List* received, int value) {
    List* new_node = (List*) malloc(sizeof(List));

    new_node -> info = value;
    new_node -> next = received;

    return new_node;
}

List* removeFromList(List* received) {
    if (received == NULL) {
        printf("List is empty!\n");

        return NULL;
    }

    List* temp = received->next;

    free(received);

    return temp;
}

void printList(List* l) {
    List* p;

    for (p = l; p != NULL; p = p->next) {
        printf("%d -> ", p->info);
    }

    printf("\n");
}

int searchList(List* l, int value) {
    List* p;

    for (p = l; p != NULL; p = p->next) {
        if (p->info == value) {
            return 1;
        }
    }

    return 0;
}

int isEmpty(List* l) {
    return (l == NULL);
}

int listSize(List* l) {
    int count = 0;

    List* p;

    for (p = l; p != NULL; p = p->next) {
        count++;
    }

    return count;
}

int sumList(List* l) {
    int sum = 0;

    List* p;

    for (p = l; p != NULL; p = p->next) {
        sum += p->info;
    }

    return sum;
}

#endif // LIST_H_INCLUDED
