
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*top=NULL;

int isEmpty() {
    return (!top)?1:0;
}

int isFull(struct Node *t) {
    return (!t)?1:0;
}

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

int stackTop() {
    if (top) return top->data;
}

void Display() {
    struct Node *p = top;
    printf("\n Elements in the stack\n");
    while (p) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

int main() {
    Push(1);
    Push(4);
    Push(6);
    Push(7);
    Display();
    Pop();
    Pop();
    Display();
    printf("stack top %d\n", stackTop());
    return 0;
}