
#include<stdio.h>

#define ARRAY_SIZE(x)  (sizeof(x) / sizeof((x)[0]))

void Display(int *A, int size) {
    printf("Elements in the Array are \n");
    for (int i=0; i<size; i++) printf("%d ", *(A+i));
    printf("\n");
}

void InsertionSort(int *A, int size) {
    for (int i=1; i<size; i++) {
        int j=i-1, x=A[i];
        // printf("Pass: %d\n", i);
        while (j>-1 && A[j] > x) {
            // printf("%d %d => ", A[j], A[j+1]);
            A[j+1] = A[j];
            // printf("%d %d\n", A[j], A[j+1]);
            j--;
        }
        // Display(A, size);r
        A[j+1] = x;
    }
}

int main() {
    int A[] = {8, 5, 7, 3, 2};
    int size = ARRAY_SIZE(A);
    Display(A, size);
    InsertionSort(A, size);
    Display(A, size);
    int B[] = {1, 2, 3, 3, 6, 0};
    size = ARRAY_SIZE(B);
    Display(B, size);
    InsertionSort(B, size);
    Display(B, size);

    return 0;
}