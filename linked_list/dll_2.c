
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
}*head=NULL;

int Create(struct Node *p, int *A, int n) {
    struct Node *t, *last;

    head = (struct Node *)malloc(sizeof(struct Node));
    head->data = *A;
    head->prev = head->next = NULL;
    last = head;

    for (int i=1; i<n; i++) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = *(A+i);
        t->next = last->next;
        t->prev = last;
        last->next = t;
        last = t;
    }
}

int Length(struct Node *p) {
    int len;
    for (len=0; p!=NULL; len++) p=p->next;
    printf("\nNo. of Nodes => %d\n", len);
    return len;
}

void Insert(struct Node *p, int index, int x) {
    struct Node *t;
    int i;
    if (index < 0 || index > Length(p)) return;
    if (index == 0) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = x;
        t->prev = NULL;
        t->next = head;
        head->prev = t;
        head = t;
    } else {
        for (i=0; i<index-1; i++) p=p->next;
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = x;
        t->prev = p;
        t->next = p->next;
        if (p->next) p->next->prev = t;
        p->next = t;
    }
}

int Delete(struct Node *p, int index) {
    int x=-1, i;
    if (index < 0 || index > Length(p)) return x;
    if (index == 1) {
        head = head->next;
        if (head) head->prev = NULL;
        x = p->data;
        free(p);
    } else {
        for (i=0; i<index-1; i++) p=p->next;
        p->prev->next = p->next;
        if (p->next) p->next->prev = p->prev;
        x = p->data;
        free(p);
    }
    return x;
}

void Reverse(struct Node *p) {

    while (p!=NULL) {
        struct Node *temp = p->next;
        p->next = p->prev;
        p->prev = temp;
        p = p->prev;
        if (p!=NULL && p->next==NULL) head = p;
    }
}

void Display(struct Node *p) {
    while (p) {
        printf("%d => ", p->data);
        p = p->next;
    }
    printf("(nil)\n");
}

int main() {
    int A[] = {1, 2, 3, 4, 5};
    Create(head, &A, 5);
    Insert(head, 5, 23);
    Length(head);
    Delete(head, 3);
    Reverse(head);
    Display(head);

    return 0;
}