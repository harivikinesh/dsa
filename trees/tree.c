
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *lChild, *rChild;
}*root=NULL;

struct Queue {
    struct Node *data;
    struct Queue *next;
}*front=NULL, *rear=NULL;

int isEmpty() {
    return (!front)?1:0;
}

int isFull(struct Queue *t) {
    return (!t)?1:0;
}

void enQueue(struct Node *x) {
    struct Queue *t;
    t = (struct Queue *)malloc(sizeof(struct Queue));
    if (isFull(t)) printf("Heap is full\n");
    else {
        t->data = x;
        t->next = NULL;
        if (!front) front=rear=t;
        else {
            rear->next = t;
            rear = t;
        }
    }
}

struct Node* deQueue() {
    struct Node *x = NULL;
    struct Queue *t;

    if (isEmpty()) printf("Queue is Empty\n");
    else {
        x = front->data;
        t = front;
        front = front->next;
        free(t);
    }
    return x;
}

struct Node* addChild() {
    int x;
    struct Node *t=NULL;
    scanf("%d", &x);
    if (x != -1) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = x;
        t->lChild = t->rChild = NULL;
        enQueue(t);
    }
    return t;
}

void Create() {
    int x;
    struct Node *p;
    printf("Enter root value: ");
    scanf("%d", &x);
    root = (struct Node *)malloc(sizeof(struct Node));
    root->data = x;
    root->lChild = root->rChild = NULL;
    enQueue(root);
    while (!isEmpty()) {
        p = deQueue();
        printf("if there is no child enter -1\n");
        printf("Enter left child: ");
        p->lChild = addChild();
        printf("Enter right child: ");
        p->rChild = addChild();
        printf("\n");
    }
}

// pre-order traversal
void PreOrder(struct Node *p) {
    if (p) {
        printf("%d ", p->data);
        PreOrder(p->lChild);
        PreOrder(p->rChild);
    }
}

// in-order traversal
void InOrder(struct Node *p) {
    if (p) {
        InOrder(p->lChild);
        printf("%d ", p->data);
        InOrder(p->rChild);
    }
}

// post-order traversal
void PostOrder(struct Node *p) {
    if (p) {
        PostOrder(p->lChild);
        PostOrder(p->rChild);
        printf("%d ", p->data);
    }
}

int main() {
    Create();
    printf("Pre-Order Traversal\n");
    PreOrder(root);
    printf("\n");
    printf("In-order Traversal\n");
    InOrder(root);
    printf("\n");
    printf("Post-Order Traversal\n");
    PostOrder(root);
    printf("\n");
    return 0;
}