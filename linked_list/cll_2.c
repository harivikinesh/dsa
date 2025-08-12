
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
    int len=0;
    do {
        len++;
        p = p->next;
    } while (p!=head);
    return len;
}

int Delete(struct Node *p, int index) {
    struct Node *q;
    int i, x;
    if (index < 0 || index > Length(head)) return -1;
    if (index == 1) {
        while(p->next != head) p=p->next;
        x = head->data;
        if(head==p) {
            free(head);
            head=NULL;
        } else {
            p->next=head->next;
            free(head);
            head=p->next;
        }
    } else {
        for (i=0; i<index-2; i++) p=p->next;
        q = p->next;
        p->next = q->next;
        x=q->data;
        free(q);
    }
    return x;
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
    Delete(head, 2);
    Display(head);
    return 0;
}