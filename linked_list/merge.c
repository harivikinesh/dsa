

#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*first=NULL, *second=NULL, *third;

struct Node * Create(struct Node *p, int A[], int n) {
    struct Node *t, *last;
    p = (struct Node *)malloc(sizeof(struct Node));
    p->data = A[0];
    p->next = NULL;
    last = p;
    for (int i=1; i<n; i++) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = A[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }
    return p;
}

int Count(struct Node *p) {
    int count = 0;
    while(p!=NULL) {
        p=p->next; count++;
    }
    printf("\nNo of Nodes %d\n", count);
    return count;
}

void Concat(struct Node *p) {
    while (p->next != NULL) {p = p->next;}
    p->next = second->next;
}

void Merge(struct Node *p, struct Node *q) {
    struct Node *last;
    if (p->data < q->data) {
        third = last = p;
        p = p->next;
        third->next = NULL;
    } else {
        third = last = q;
        q = q->next;
        third->next = NULL;
    }
    while (p && q) {
        if (p->data < q->data) {
            last->next = p;
            last = p;
            p = p->next;
            last->next = NULL;
        } else {
            last->next = q;
            last = q;
            q = q->next;
            last->next = NULL;
        }
    }
    if (p) last->next = p;
    if (q) last->next = q;
}

void Display(struct Node *p) {
    while (p != NULL) {
        printf(" %d ->", p->data);
        p = p->next;
    }
    printf(" (nil)\n");
}

int main() {
    int A[] = {1, 3, 5, 7, 9, 11};
    int B[] = {2, 4, 6, 8, 10, 12};
    first = Create(first, A, 6);
    second = Create(second, B, 6);
    printf("\nFirst Linked List\n");
    Display(first);
    printf("\nSecond Linked List\n");
    Display(second);
    Merge(first, second);
    printf("\nMerging Linked List\n");
    Display(third);
    // printf("\nConcatenated Linked List\n");
    // Concat(first);
    // Display(first);
}