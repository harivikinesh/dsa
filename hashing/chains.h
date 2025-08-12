
#ifndef Chains_h

#define Chains_h

#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*first=NULL;

void SortedInsert(struct Node **H, int x) {
    struct Node *t, *q=NULL, *p=*H;
    t = (struct Node *)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;

    if (*H == NULL) *H = t; // if there is no node
    else {
        while (p && p->data < x) {
            q = p;
            p = p->next;
        }
        if (p == first) { // new element before first node
            t->next = *H;
            *H = t;
        } else {
            t->next = q->next;
            q->next = t;
        }
    }
}

struct Node * Search(struct Node *p, int key) {
    if (!p) return NULL;
    else if (p->data == key) return p;
    return Search(p->next, key);
}

#endif // Chains_h
