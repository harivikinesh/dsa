
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*first=NULL;

void create (int A[], int n) {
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

void Display(struct Node *p) {
    while (p) {
        printf("%d\t %p\n", p->data, p->next);
        p = p->next;
    }
}

int min(struct Node *p) {
    int x = 0;
    if (!p) return __INT32_MAX__;
    x = min(p->next);
    return x < p->data ? x : p->data;
}

int max(struct Node *p) {
    if (!p) return !__INT32_MAX__;
    int x = max(p->next);
    return x > p->data ? x : p->data;
}

struct Node * Search(struct Node *p, int key) {
    if (!p) return NULL;
    else if (p->data == key) return p;
    return Search(p->next, key);
}

struct Node * ISearch(struct Node *p, int key) {
    struct Node *q;
    while (p != NULL) {
        if (key == p->data) {
            q->next = p->next;
            p->next = first;
            first = p;
            return p;
        }
        q = p;
        p = p->next;
    }
    return NULL;
}

int main() {
    int A[] = {1, 34, 43, 22, 15, 56};
    create(A, sizeof(A)/sizeof(A[0]));
    Display(first);
    printf("minimum %d\n", min(first));
    printf("maximum %d\n", max(first));
    // struct Node *r1 = Search(first, 22);
    // printf("%p\n", r1);
    struct Node *r2 = ISearch(first, 22);
    printf("%p\n", r2);
    Display(first);
    return 0;
}