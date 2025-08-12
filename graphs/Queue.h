
#ifndef Queue_h

#define Queue_h

#include<stdlib.h>
#include<stdio.h>

struct Node {
    int data;
    struct Node *next;
}*front=NULL, *rear=NULL;

int isEmpty() {
    return !front;
}

int isFull(struct Node *t) {
    return !t;
}

void enQueue(int x) {
    struct Node *t;
    t = (struct Node *)malloc(sizeof(struct Node));
    if (isFull(t)) printf("Heap is full\n");
    else {
        t->data = x;
        t->next = NULL;
        if (!front) front=rear=t;
        else {
            rear->next = t;
            rear = t;
        }
    }
}

int deQueue() {
    int x = -1;
    struct Node *t;

    if (isEmpty()) printf("Queue is Empty\n");
    else {
        x = front->data;
        t=front;
        front=front->next;
        free(t);
    }
    return x;
}

void Display() {
    struct Node *t = front;
    printf("\nElements in the Queue (LL)\n");
    while (t) {
        printf("%d => ", t->data);
        t = t->next;
    }
    printf("(nil)\n");
}

#endif // Queue_h