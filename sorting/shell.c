
#include<stdio.h>

#define ARRAY_SIZE(x)  (sizeof(x) / sizeof((x)[0]))

void Display(int *A, int size) {
    printf("Elements in the Array are \n");
    for (int i=0; i<size; i++) printf("%d ", *(A+i));
    printf("\n");
}

void ShellSort(int *A, int size) {
    int gap, i, j;
    for (gap=size/2; gap >= 1; gap/=2) {
        for (i=gap; i<size; i++) {
            int temp = A[i];
            for (j = i; j >= gap && A[j - gap] > temp; j -= gap) {
                A[j] = A[j - gap];
            }
            A[j] = temp;
        }
    }
}

int main() {
    int A[] = {8, 5, 7, 3, 2};
    int size = ARRAY_SIZE(A);
    Display(A, size);
    ShellSort(A, size);
    Display(A, size);
    int B[] = {1, 2, 3, 3, 6, 0};
    size = ARRAY_SIZE(B);
    Display(B, size);
    ShellSort(B, size);
    Display(B, size);

    return 0;
}