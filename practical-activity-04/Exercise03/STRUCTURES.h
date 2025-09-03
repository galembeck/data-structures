#ifndef STRUCTURES_H_INCLUDED
#define STRUCTURES_H_INCLUDED

typedef struct node {
    int info;
    struct node *next;
} Node;

typedef struct pile {
    Node* top;
} Pile;

Pile* createPile() {
    Pile* p;

    p = (Pile*) malloc(sizeof(Pile));

    p -> top = NULL;

    return p;
}

Pile* createCustomPile() {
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

Node* insertIntoPileBeginning(Node* top, int A) {
    Node* aux_node = (Node*) malloc(sizeof(Node));

    aux_node -> info = A;
    aux_node -> next = top;

    return aux_node;
}

Node* removeFromPileBeginning(Node* aux_node) {
    Node* t = aux_node -> next;

    free(aux_node);

    return t;
}

void pushIntoPile(Pile* p, int value) {
    p -> top = insertIntoPileBeginning(p -> top, value);
}

int popFromPile(Pile* p) {
    int value;

    if (isPileEmpty(p)) {
        printf("\n\n Pile is empty!\n\n");
        exit(1);
    }

    value = p -> top -> info;
    p -> top = removeFromPileBeginning(p -> top);

    return value;
}

int isPileEmpty(Pile* p) {
    return (p -> top == NULL);
}

void printPile(Pile* p) {
    Node* aux_node;

    if (isPileEmpty(p)) {
        printf("\n\n Pile is empty!\n\n");
    } else {
        // O laço inicia no topo da pilha e continua enquanto o ponteiro auxiliar for diferente de "NULL"
        for (aux_node = p -> top; aux_node != NULL; aux_node = aux_node -> next) {
            if (aux_node -> next != NULL) {
                printf(" %d - ", aux_node -> info);
            } else {
                printf(" %d", aux_node -> info);
            }
        }
    }
}

Pile* freePile(Pile* p) {
    Node* actual_node = p -> top;
    Node* next_node;

    while (actual_node != NULL) {
        next_node = actual_node -> next;

        free(actual_node);

        actual_node = next_node;
    }

    free(p);

    return NULL;
}

int countPileElements(Pile* p) {
    Node* aux_node;

    int elements = 0;

    for (aux_node = p -> top; aux_node != NULL; aux_node = aux_node -> next) {
        elements++;
    }

    return elements;
}

Pile* invertPile(Pile* p) {
    Pile* aux_pile = createPile();

    while (!isPileEmpty(p)) {
        int value = popFromPile(p);

        pushIntoPile(aux_pile, value);
    }

    return aux_pile;
}

void removeElement(Pile* p, int requestedElement) {
    Node* aux_node;
    Pile* aux_pile = createPile();

    while (!isPileEmpty(p)) {
        int value = popFromPile(p);

        if (value != requestedElement) {
            pushIntoPile(aux_pile, value);
        }
    }

    while (!isPileEmpty(aux_pile)) {
        int value = popFromPile(aux_pile);

        pushIntoPile(p, value);
    }

    freePile(aux_pile);
}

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

int popDigitsFromPile(Pile* p) {
    int number = 0;

    while (!isPileEmpty(p)) {
        int digit = popFromPile(p);

        number = number * 10 + digit;
    }

    return number;
}

#endif // STRUCTURES_H_INCLUDED
