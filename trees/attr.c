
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

void CreateTree() {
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

int CountNodes(struct Node *p) {
    if (p) return CountNodes(p->lChild) + CountNodes(p->rChild) + 1;
    return 0;
}

int TreeHeight(struct Node *p) {
    int x = 0, y = 0;
    if (!p) return 0;
    x = TreeHeight(p->lChild);
    y = TreeHeight(p->rChild);
    if ( x > y ) return x + 1;
    else return y + 1;
}

void printLevel(struct Node* p, int level) {
    if (!p) return;
    if (level == 1)
        printf("%d ", p->data);
    else if (level > 1) {
        printLevel(p->lChild, level - 1);
        printLevel(p->rChild, level - 1);
    }
}

void LevelOrder(struct Node *p) {
    for (int i=1; i <= TreeHeight(p); i++) printLevel(p, i);
}

int main() {
    CreateTree();
    printf("No. of Nodes in tree %d\n", CountNodes(root));
    printf("Height of the Tree %d\n", TreeHeight(root));
    printf("Level-Order Traversal\n");
    LevelOrder(root);
    printf("\n");
    return 0;
}