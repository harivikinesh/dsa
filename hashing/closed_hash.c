
#include<stdio.h>

#define SIZE 10

int hash (int key) {
    return key % 10;
}

int LinearProbe(int H[], int key) {
    int index = hash(key);
    int i;
    for (i = 0; H[(index+i)%SIZE] != 0; i++);
    return (index+i)%SIZE;
}

int QuadraticProbe(int H[], int key) {
    int index = hash(key);
    int i;
    for (i = 0; H[(index+i)%SIZE] != 0; i++);
    return (index+i)%SIZE;
}

void Insert(int H[], int key) {
    int index = hash(key);
    if (H[index]!=0) index=LinearProbe(H, key);
    H[index] = key;
}

int Search(int H[], int key) {
    int index = hash(key);
    int i=0;
    while (H[(index+i)%SIZE] != key && i<SIZE) i++;
    if (i > SIZE-1) return -1;
    return (index+i)%SIZE;
}

int main () {
    int HT[10] = {0};

    Insert(HT, 19);
    Insert(HT, 12);
    Insert(HT, 33);
    Insert(HT, 22);

    for (int i=0; i<SIZE; i++) printf("%d ", HT[i]);
    printf("\n");
    printf("Index of %d is %d\n", 22, Search(HT, 22));
    printf("Index of %d is %d\n", 2, Search(HT, 2));

    return 0;
}