
#ifndef Stack_h

#define Stack_h


#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*top=NULL;

int isEmpty() { return !top; }

int isFull(struct Node *t) { return !t; }

int stackTop() { if (top) return top->data; }

void Push(int x) {
    struct Node *t;
    t = (struct Node *)malloc(sizeof(struct Node));
    if (isFull(t)) printf("Stack Overflow\n");
    else {
        t->data = x;
        t->next = top;
        top = t;
    }
}

int Pop() {
    int x = -1;
    if (isEmpty()) printf("Stack Underflow\n");
    else {
        struct Node *t;
        t = top;
        top = top->next;
        x = t->data;
        free(t);
    }
    return x;
}

void Display() {
    struct Node *p = top;
    printf("\n Elements in the stack\n");
    while (p) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

#endif // Stack_h