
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

void SelectionSort(int *A, int size) {
    int i,j,k;
    for (i=0; i<size-1; i++) { // A[j]>A[k] to get ascending sort
        for (j=k=i; j<size; j++) if (A[j] > A[k]) k = j;
        swap(&A[i], &A[k]);
    }
}

int main() {
    int A[] = {8, 5, 7, 3, 2};
    int size = ARRAY_SIZE(A);
    Display(A, size);
    SelectionSort(A, size);
    Display(A, size);
    int B[] = {1, 2, 3, 3, 6, 0};
    size = ARRAY_SIZE(B);
    Display(B, size);
    SelectionSort(B, size);
    Display(B, size);

    return 0;
}