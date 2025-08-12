
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
} *first=NULL;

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

int isLoop(struct Node *r) {
    struct Node *p, *q;
    p=q=r;
    do {
        p = p->next;
        q = q->next;
        q = q?q->next:q;
    } while((p&&q) && (p!=q));
    return (p == q)?1:0;
}

void Display(struct Node *p) {
    while (p != NULL) {
        printf(" %d ->", p->data);
        p = p->next;
    }
    printf(" (nil)\n");
}

int main() {
    int A[] = {3, 4, 5, 7, 6};
    first = Create(first, A, 5);
    struct Node *t1, *t2;
    t1 = first->next->next;
    t2 = first->next->next->next;
    t2->next = t1;
    printf("is Looped %d\n", isLoop(first));
    // printf("\nFirst Linked List\n");
    // Display(first);
}