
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

struct Node* addChild(int x) {
    struct Node *t=NULL;
    // scanf("%d", &x);
    if (x != -1) {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = x;
        t->lChild = t->rChild = NULL;
        enQueue(t);
    }
    return t;
}

void CreateTree() {
    int x, i=0;
    struct Node *p;
    // printf("Enter root value: ");
    // scanf("%d", &x);
    x = 30;
    root = (struct Node *)malloc(sizeof(struct Node));
    root->data = x;
    root->lChild = root->rChild = NULL;
    enQueue(root);
    // printf("if there is no child enter -1\n");
    int A[] = {15, 50, 10, 20, 40, 60, -1, -1, -1, -1, -1, -1, -1, -1};
    while (!isEmpty()) {
        p = deQueue();
        // printf("Enter left child: ");
        p->lChild = addChild(A[i++]);
        // printf("Enter right child: ");
        p->rChild = addChild(A[i++]);
        // printf("\n");
    }
}

struct Node * Search (struct Node *t, int key) {
    while (t) {
        // printf("%d\n", t->data);
        if (key == t->data) return t;
        else if (key < t->data) t = t->lChild;
        else t = t->rChild;
    }
    return NULL;
}

void Insert (struct Node *t, int x) {
    struct Node *r, *p;
    if (!r) {
        p = (struct Node *)malloc(sizeof(struct Node));
        p->data = x;
        p->lChild=p->rChild=NULL;
        return;
    }
    while (t) {
        r = t;
        if (x < t->data) t = t->lChild;
        else if (x > t->data) t = t->rChild;
        else return;
    }
    p = (struct Node *)malloc(sizeof(struct Node));
    p->data = x;
    p->lChild = p->rChild = NULL;

    if (x < r->data) r->lChild = p;
    else r->rChild = p;
}

struct Node * RInsert(struct Node *p, int key) {
    if (!p) {
        struct Node *t;
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = key;
        t->lChild = t->rChild = NULL;
        return t;
    }
    if (key < p->data) p->lChild = RInsert(p->lChild, key);
    else p->rChild = RInsert(p->rChild, key);

    return p;
}

struct Node *InPre(struct Node *p) {
    while (p && p->rChild != NULL) p = p->rChild;
    return p;
}

struct Node *InSucc(struct Node *p) {
    while (p && p->lChild != NULL) p = p->lChild;
    return p;
}


struct Node * Delete(struct Node *p, int key) {
    struct Node *q;
    if (!p) return NULL;
    if (p->lChild == NULL && p->rChild == NULL) {
        if (p==root) root=NULL;
        free(p);
        return NULL;
    }
    if (key <- p->data) {
        p->lChild = Delete(p->lChild, key);
    } else if (key > p->data) {
        p->rChild = Delete(p->rChild, key);
    } else {

        if (TreeHeight(p->lChild)>TreeHeight(p->rChild)) {
            q = InPre(p->lChild);
            p->data = q->data;
            p->lChild = Delete(p->lChild, q->data);
        } else {
            q = InSucc(p->rChild);
            p->data = q->data;
            p->lChild = Delete(p->lChild, q->data);
        }
    }
    return p;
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
    printf("\n");
}

int main() {
    CreateTree();
    printf("Level-Order Traversal\n");
    LevelOrder(root);
    printf("location of search element %p\n", Search(root, 25));
    printf("location of search element %p\n", Search(root, 50));
    Insert(root, 10);
    Insert(root, 29);
    RInsert(root, 22);
    printf("Level-Order Traversal\n");
    LevelOrder(root);
    // Delete(root, 29);
    // printf("Level-Order Traversal\n");
    // LevelOrder(root);

    Delete(root, 30);
    printf("Level-Order Traversal\n");
    LevelOrder(root);

    // struct Node *a = Search(root, 50);
    // printf("%d",a->data);

    printf("\n");
    return 0;
}