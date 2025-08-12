
#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data, height;
    struct Node *lChild, *rChild;
}*root=NULL;



int CountNodes(struct Node *p) {
    if (p) return CountNodes(p->lChild) + CountNodes(p->rChild) + 1;
    return 0;
}

int NodeHeight(struct Node *p) {
    int hl, hr;
    hl = p && p->lChild?p->lChild->height:0;
    hr = p && p->rChild?p->rChild->height:0;

    return hl>hr?hl+1:hr+1;
}

int BalanceFactor(struct Node *p) {
    int hl, hr;
    hl = p && p->lChild?p->lChild->height:0;
    hr = p && p->rChild?p->rChild->height:0;

    return hl-hr;
}

struct Node* LLRotation(struct Node *p) {
    printf("Performing LL Rotation\n");
    struct Node *pl = p->lChild;
    struct Node *plr = pl->rChild;

    pl->rChild = p;
    p->lChild = plr;
    p->height = NodeHeight(p);
    pl->height = NodeHeight(pl);

    if (root == p) root = pl;
    return pl;
}

struct Node* RRRotation(struct Node *p) {
    printf("Performing RR Rotation\n");
    struct Node *pr = p->rChild;
    struct Node *prl = pr->lChild;

    pr->lChild = p;
    p->rChild = prl;
    p->height = NodeHeight(p);
    pr->height = NodeHeight(pr);

    if (root == p) root = pr;
    return pr;
}

struct Node* LRRotation(struct Node *p) {
    printf("Performing LR Rotation\n");
    struct Node *pl = p->lChild;
    struct Node *plr = pl->rChild;

    pl->rChild = plr->lChild;
    p->lChild = plr->rChild;

    plr->lChild = pl;
    plr->rChild = p;

    p->height = NodeHeight(p);
    pl->height = NodeHeight(pl);
    plr->height = NodeHeight(plr);

    if (root == p) root = plr;
    return plr;
}

struct Node* RLRotation(struct Node *p) {
    printf("Performing RL Rotation\n");
    struct Node *pr = p->rChild;
    struct Node *prl = pr->lChild;

    pr->lChild = prl->rChild;
    p->rChild = prl->lChild;

    prl->rChild = pr;
    prl->lChild = p;

    p->height = NodeHeight(p);
    pr->height = NodeHeight(pr);
    prl->height = NodeHeight(prl);

    if (root == p) root = prl;
    return prl;

}

struct Node * RInsert(struct Node *p, int key) {
    if (!p) {
        struct Node *t=NULL;
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = key;
        t->height = 1;
        t->lChild = t->rChild = NULL;
        return t;
    }
    if (key < p->data) p->lChild = RInsert(p->lChild, key);
    else p->rChild = RInsert(p->rChild, key);

    p->height = NodeHeight(p);
    if (BalanceFactor(p) == 2 && BalanceFactor(p->lChild)==1)
        return LLRotation(p);
    else if (BalanceFactor(p) == 2 && BalanceFactor(p->lChild)==-1)
        return LRRotation(p);
    else if (BalanceFactor(p) == -2 && BalanceFactor(p->rChild)==-1)
        return RRRotation(p);
    else if (BalanceFactor(p) == -2 && BalanceFactor(p->rChild)==1)
        return RLRotation(p);
    return p;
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

int TreeHeight(struct Node *p) {
    int x = 0, y = 0;
    if (!p) return 0;
    x = TreeHeight(p->lChild);
    y = TreeHeight(p->rChild);
    if ( x > y ) return x + 1;
    else return y + 1;
}

void LevelOrder(struct Node *p) {
    for (int i=1; i <= TreeHeight(p); i++) printLevel(p, i);
    printf("\n");
}

int main() {
    root = RInsert(root, 10);
    RInsert(root, 30);
    RInsert(root, 20);
    printf("Level Order Traversal\n");
    LevelOrder(root);

    return 0;
}