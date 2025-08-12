
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*first=NULL;

void Create(int A[], int n) {
    struct Node *t, *last;
    first = (struct Node *)malloc(sizeof(struct Node));
    first->data = A[0];
    first->next = NULL;
    last = first;
    for (int i=1; i<n; i++) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = A[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }
}

int Count(struct Node *p) {
    int count = 0;
    while(p!=NULL) {
        p=p->next; count++;
    }
    printf("\nNo of Nodes %d\n", count);
    return count;
}

void Reverse1(struct Node *p) {
    struct Node *q=p;
    int nodes = Count(p), i = 0;
    int *arr = (int *)malloc(nodes * sizeof(int));
    for (i = 0; i<nodes; i++) {
        arr[i] = q->data;
        q = q->next;
    }
    q = p; i--;
    while(q!=NULL) {
        q->data = arr[i];
        q=q->next;
        i--;
    }
}

void Reverse2(struct Node *p) {
    struct Node *q=NULL, *r=NULL;
    while (p!=NULL) {
        r = q; q = p;
        p = p->next;
        q->next = r;
    }
    first = q;
}

void Reverse3(struct Node *q, struct Node *p) {
    if (p) {
        Reverse3(p, p->next);
        p->next = q;
    } else { first = q; }
}

void Display(struct Node *p) {
    while (p != NULL) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

int main() {
    int A[] = {1, 2, 3, 4, 5, 6};
    Create(A, 6);
    Reverse1(first);
    Reverse2(first);
    Reverse3(NULL, first);
    Display(first);
}