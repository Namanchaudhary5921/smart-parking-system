#include <stdlib.h>
#include <string.h>
#include "queue.h"

typedef struct Node {
    char number[20];
    int type;
    struct Node *next;
} Node;

Node *front = NULL, *rear = NULL;

void enqueue(char number[], int type) {
    Node *temp = (Node*)malloc(sizeof(Node));
    strcpy(temp->number, number);
    temp->type = type;
    temp->next = NULL;

    if (!rear)
        front = rear = temp;
    else {
        rear->next = temp;
        rear = temp;
    }
}

int dequeue(char number[], int *type) {
    if (!front) return 0;

    Node *temp = front;
    strcpy(number, temp->number);
    *type = temp->type;

    front = front->next;
    if (!front) rear = NULL;
    free(temp);
    return 1;
}
