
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

int Count (struct Node *p) {
    if (p) return Count(p->next)+1;
    else return 0;
}

int Delete (struct Node *p, int index) {
    struct Node *q=NULL;
    int x = -1;
    if (index < 1 || index > Count(p)) return -1;
    if (index == 1) {
        q = first;
        x = first->data;
        first = first->next;
        free(q);
    } else {
        for (int i=0; i<index-1; i++) {
            q = p;
            p = p->next;
        }
        q->next = p->next;
        x = p->data;
        free(p);
    }
    return x;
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
    Delete(first, 1);
    Display(first);
    return 0;
}