
#include <stdio.h>

#define SIZE 10

int R = 0;

int isPrime(int n) {
    if (n == 1 || n == 0) return 0;

    for (int i = 2; i <= n / 2; i++) if (n % i == 0) return 0;

    return 1;
}

int Hash1 (int key) { return key % 10; }

int Hash2 (int key) {
    return R - (key % R);
}

int DoubleHash (int H[], int key) {
    int index, i = 1, h1, h2;
    h1=index=Hash1(key);
    h2=Hash2(key);
    while (H[index]!=0) {
        index = (h1 + i++*h2)%SIZE;
    }
    return index;
}

void Insert(int H[], int key) {
    int index = Hash1(key);
    if (H[index]!=0) index = DoubleHash(H, key);
    H[index] = key;
}

int main () {
    int HT[SIZE] = {0};
    // set prime for hash function 2
    for (int i=SIZE-1; i>1; i--) {
        if (isPrime(i)) {
            printf("Prime Number is %d\n", i);
            R = i;
            break;
        }
    }
    Insert(HT, 5);
    Insert(HT, 25);
    Insert(HT, 15);
    Insert(HT, 35);
    Insert(HT, 95);
    Insert(HT, 22);
    Insert(HT, 3);
    Insert(HT, 4);
    for (int i=0; i<SIZE; i++) printf("0%d ", i);
    printf("\n");
    for (int i=0; i<SIZE; i++) {
        if (HT[i] < 10) printf("0");
        printf("%d ", HT[i]);
    }
    printf("\n");
}