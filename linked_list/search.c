
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*first=NULL;

void Insert(struct Node *p, int x) {
    struct Node *t, *q = NULL;
    t = (struct Node *)malloc(sizeof(struct Node));
    t->data = x;
    t->next = NULL;
    if (first == NULL) first = t;
    else {
        while (p && p->data < x) {
            q = p;
            p = p->next;
        }
        if (p == first) {
            t->next = first;
            first = t;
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

void Display (struct Node *p) {
    while (p != NULL) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

int main() {
    // int A[] = {};
    Insert(first, 1);
    Insert(first, 0);
    Insert(first, 20);
    struct Node *r1 = Search(first, 20);
    printf("%p\n", r1);
    Display(first);
    return 0;
}