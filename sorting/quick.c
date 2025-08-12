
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

int Partition(int *A, int l, int h) {
    int pivot = A[l];
    int i=l, j=h+1;
    do {
        do {i++;} while(A[i]<=pivot);
        do {j--;} while(A[j]>pivot);
        if (i < j) swap(&A[i], &A[j]);
    } while (i<j);
    swap(&A[l], &A[j]);
    return j;
}

void QuickSort(int *A, int l, int h ) {
    int j;
    if (l<h) {
        j = Partition(A, l, h);
        QuickSort(A, l, j-1);
        QuickSort(A, j+1, h);
    }
}

int main() {
    int A[] = {8, 5, 7, 3, 2};
    int size = ARRAY_SIZE(A);
    Display(A, size);
    QuickSort(A, 0, size-1);
    Display(A, size);
    int B[] = {1, 2, 3, 3, 6, 0};
    size = ARRAY_SIZE(B);
    Display(B, size);
    QuickSort(B, 0, size-1);
    Display(B, size);
    return 0;
}