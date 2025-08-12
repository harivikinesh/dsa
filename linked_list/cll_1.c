
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
}*head=NULL;

void Create(struct Node *p, int *A, int n) {
    struct Node *t, *last;
    head = (struct Node *)malloc(sizeof(struct Node));
    head->data = *A;
    // circular linked list
    head->next = head; // head points to itself
    last = head;
    for (int i=1; i<n; i++) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = *(A+i);
        // circular linked list
        t->next = last->next; // node points to itself.
        last->next = t;
        last = t;
    }
}

int Length(struct Node *p) {
    int len = 0;
    do {
        len++;
        p=p->next;
    } while (p!=head);
    return len;
}

void Insert(struct Node *p, int index, int x) {
    struct Node *t;
    int i;

    if (index<0 || index > Length(p)) return;

    if (index == 0) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = x;
        if (head == NULL) {
            head = t;
            head->next = head;
        } else {
            while (p->next != head) p = p->next;
            p->next = t;
            t->next = head;
            head = t;
        }
    } else {
        for (i=0; i<index-1; i++) p = p->next;
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = x;
        t->next = p->next;
        p->next = t;
    }
}

void Display(struct Node *p) {
    do {
        printf(" %d => ", p->data);
        p = p->next;
    } while(p != head);
    printf("(nil) \n");
}

int main() {
    int arr[] = {1, 3, 4, 5, 6};
    Create(head, &arr, 5);
    Insert(head, 5, 10);
    Insert(head, 0, 2);
    Display(head);
    return 0;
}