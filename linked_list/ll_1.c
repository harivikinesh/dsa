
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*first=NULL ;

void create(int A[], int n) {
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
        // if this statement is not there in all the next values will be written into first. thus loosing all the elements
        last = t;
    }
}

void Display(struct Node *p) {
    while (p != NULL) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

int Sum(struct Node *p) {
    int sum = 0;
    while(p) {
        sum += p->data;
        p = p->next;
    }
    return sum;
}

int main () {
    int A[] = {1, 2, 3, 4, 5};
    create(A, 5);
    Display(first);
    printf("%d", Sum(first));
    return 0;

}