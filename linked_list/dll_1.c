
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
    Length(head);
    Display(head);

    return 0;
}