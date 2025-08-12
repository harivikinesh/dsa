
#include <stdio.h>
#include "chains.h"

int hash(int key) {
    return key%10;
}

void Insert(struct Node *H[], int key) {
    int index = hash(key);
    SortedInsert(&H[index], key);
}

int main () {
    struct Node *HT[10]={NULL};
    Insert(HT, 12);
    Insert(HT, 22);
    Insert(HT, 42);

    struct Node *temp;
    int key=21;
    temp = Search(HT[hash(key)], key);
    if (temp) printf("%d found\n", temp->data);
    else printf("%d not found\n", key);
    return 0;
}