#ifndef STRUCTURES_H_INCLUDED
#define STRUCTURES_H_INCLUDED

/* FUN합ES DE MANIPULA플O DE FILA

Fila* CriaFila()  CRIA A FILA

int VaziaFila (Fila* f) VERIFICA SE A FILA EST� VAZIA RETORNA 1 QUANDO EST� VAZIA

void InsereFila (Fila* f, int v) INSER플O

int RetiraFila (Fila* f) REMO플O

Fila* liberaFila (Fila* f) LIBERA A FILA

void imprimeFila (Fila* f)IMPRIME A FILA
*/

typedef struct node {
    int info;

    struct node *next;
} Node;

typedef struct queue {
    Node* beginning;
    Node* ending;
} Queue;

int isQueueEmpty(Queue* q) {
    if (q -> beginning == NULL) return 1;
    return 0;
}

Queue* createQueue() {
    Queue* q = (Queue*) malloc(sizeof(Queue));

    q -> beginning = q -> ending = NULL;

    return q;
}

Queue* createCustomQueue() {
    Queue* q = createQueue();

    insertIntoQueue(q, 1);
    insertIntoQueue(q, 3);
    insertIntoQueue(q, 2);
    insertIntoQueue(q, 5);
    insertIntoQueue(q, 6);
    insertIntoQueue(q, 11);
    insertIntoQueue(q, 10);
    insertIntoQueue(q, 12);
    insertIntoQueue(q, 13);
    insertIntoQueue(q, 16);
    insertIntoQueue(q, 15);
    insertIntoQueue(q, 20);
    insertIntoQueue(q, 22);
    insertIntoQueue(q, 21);
    insertIntoQueue(q, 24);

    return q;
}

Node* insertEnding (Node* ending, int A) {
    Node *p = (Node*) malloc(sizeof(Node));

    p -> info = A;
    p -> next = NULL;

    if (ending != NULL) {
        ending -> next = p;
    }

    return p;
}

void insertIntoQueue(Queue* q, int value) {
    q -> ending = insertEnding(q -> ending, value);

    if (q -> beginning == NULL) {
        q -> beginning = q -> ending;
    }
}

Node* removeFromBeginning(Node* beginning) {
    Node* p = beginning -> next;

    free(beginning);

    return p;
}

int removeFromQueue(Queue* q) {
    int value;

    if (isQueueEmpty(q)) {
        printf("\n Empty queue!\n");
        exit(0);
    }

    value = q -> beginning -> info;
    q -> beginning = removeFromBeginning(q -> beginning);

    if (q -> beginning == NULL) {
        q -> ending = NULL;
    }

    return value;
}

void printQueue(Queue* q) {
    Node* p;

    for (p = q -> beginning; p != NULL; p = p -> next) {
        if (p -> next != NULL) {
            printf(" %d - ", p -> info);
        } else {
            printf(" %d", p -> info);
        }
    }
}

Queue* freeQueue(Queue* q) {
    Node* p = q -> beginning;

    while (p != NULL) {
        Node* t = p -> next;

        free(p);

        p = t;
    }

    free(q);

    return NULL;
}

int evenNumbers(Queue *q) {
    int evenCounter = 0;

    Node* auxiliar = q -> beginning;

    while (auxiliar != NULL) {
        if (auxiliar -> info % 2 == 0) {
            evenCounter++;
        }

        auxiliar = auxiliar -> next;
    }

    return evenCounter;
}

void removeInformation(Queue* q) {
    Queue* aux_queue = createQueue();

    while (!isQueueEmpty(q)) {
        int value = removeFromQueue(q);

        if (value != 15) {
            insertIntoQueue(aux_queue, value);
        }
    }

    while (!isQueueEmpty(aux_queue)) {
        int value = removeFromQueue(aux_queue);

        insertIntoQueue(q, value);
    }

    freeQueue(aux_queue);
}

void invertQueue(Queue* q) {
    if (isQueueEmpty(q)) return;

    int value = removeFromQueue(q);

    invertQueue(q);
    insertIntoQueue(q, value);
}

#endif // STRUCTURES_H_INCLUDED
