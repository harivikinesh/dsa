
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*first=NULL;

void create (int A[], int n) {
    struct Node *t, *last;
    first = (struct Node *)malloc(sizeof(struct Node));
    first->data = *(A);
    first->next = NULL;
    last = first;
    for (int i=1; i<n; i++) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = *(A+i);
        t->next = NULL;
        last->next = t;
        last = t;
    }
}

int Count(struct Node *p) {
    int count = 0;
    for (count = 0; p->next != NULL; count++) p = p->next;
    return count;
}

void Display(struct Node *p) {
    while (p) {
        printf("%d\t %p\n", p->data, p->next);
        p = p->next;
    }
}

void Insert(struct Node *p, int index, int x) {
    if (index < 0 || index > Count(p)) return;
    struct Node *t = (struct Node *)malloc(sizeof(struct Node));
    t->data = x;

    if (index == 0) {
        t->next = first;
        first = t;
    } else {
        for (int i=0; i<index-1; i++) p=p->next;
        t->next = p->next;
        p->next = t;

    }
}

void SortedInsert(struct Node *p, int x) {
    struct Node *t, *q=NULL;
    t = (struct Node *)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;

    if (first == NULL) first = t; // if there is no node
    else {
        while (p && p->data < x) {
            q = p;
            p = p->next;
        }
        if (p == first) { // new element before first node
            t->next = first;
            first = t;
        } else {
            t->next = q->next;
            q->next = t;
        }
    }
}

int main() {
    int A[] = {1, 3, 11, 12, 15, 56};
    create(A, sizeof(A)/sizeof(A[0]));
    printf("Before Inserting\n");
    Display(first);
    SortedInsert(first, 0);
    Insert(first, 4, 13);
    // should not add this element as it is out of linked list bound
    Insert(first, 10, 3);
    SortedInsert(first, 20);
    SortedInsert(first, 7);
    printf("After Inserting\n");
    Display(first);
    return 0;
}