
#include <stdio.h>
#include <stdlib.h>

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

int findMax(int A[], int size) {
    int max = A[0];
    for (int i=1; i<size; i++) if (A[i] > max) max = A[i];
    return max;
}

void CountSort(int *A, int size) {
    int i, j, *C;
    int max = findMax(A, size);
    C = (int *)malloc(sizeof(int)*(max+1));
    for (i=0; i<max+1; i++) C[i]=0;
    for (i=0; i<size; i++) C[A[i]]++;
    i=j=0;
    while (j<max+1) {
        if (C[j]>0) {
            A[i++] = j;
            C[j]--;
        } else j++;
    }
}

int main() {
    int A[] = {8, 5, 7, 3, 2};
    int size = ARRAY_SIZE(A);
    Display(A, size);
    CountSort(A, size);
    Display(A, size);
    int B[] = {1, 2, 3, 3, 6, 0};
    size = ARRAY_SIZE(B);
    Display(B, size);
    CountSort(B, size);
    Display(B, size);
    return 0;
}