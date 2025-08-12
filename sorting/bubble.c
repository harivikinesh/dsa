
#include<stdio.h>

#define ARRAY_SIZE(x)  (sizeof(x) / sizeof((x)[0]))

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void Display(int *A, int size) {
    printf("Elements in the Array are \n");
    for (int i=0; i<size; i++) printf("%d ", *(A+i));
    printf("\n");
}

void BubbleSort(int *A, int size) {
    int flag = 0;
    for (int i=0; i<size-1; i++) {
        for (int j=0; j<size-1-i; j++) {
            if (A[j] > A[j+1]) {
                flag = 1;
                swap(&A[j], &A[j+1]);
            }
        }
        if (!flag) return;
    }
}

int main() {
    int A[] = {8, 5, 7, 3, 2};
    int size = ARRAY_SIZE(A);
    Display(A, size);
    BubbleSort(A, size);
    Display(A, size);
    int B[] = {1, 2, 3, 3, 6, 0};
    size = ARRAY_SIZE(B);
    Display(B, size);
    BubbleSort(B, size);
    Display(B, size);
}