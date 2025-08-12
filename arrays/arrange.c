
#include <stdio.h>

struct Array {
    int A[10];
    int size;
    int length;
};

void swap(int *a, int *b) {
    int temp=*a;
    *a = *b;
    *b = temp;
}

void InsertSort(struct Array *arr, int element) {
    int i=arr->length-1;
    if (arr->length==arr->size) return;
    while (i>=0 && arr->A[i]>element) {
        arr->A[i+1]=arr->A[i];
        i--;
    }
    arr->A[i+1] = element;
    arr->length++;
}

int isSorted(struct Array *arr) {
    for (int i=0; i<arr->length-1; i++)
        if (arr->A[i] > arr->A[i+1]) return 0; //isNotSorted
    return 1; // isSorted
}

void ReArrange(struct Array *arr) {
    int i = 0, j = arr->length-1;
    while (i<j) {
        while (arr->A[i] < 0) i++;
        while (arr->A[j] >= 0) j--;
        if (i<j) swap(&arr->A[i], &arr->A[j]);
    }
}

void DisplayArray(struct Array *arr) {
    for (int i=0; i<arr->length; i++) printf("%d ", arr->A[i]);
    printf("\n");
}

int main() {
    struct Array arr={{1, 3, 4, 5, 7, 9}, 10, 6};
    printf("Array is sorted %d\n", isSorted(&arr));
    InsertSort(&arr, 12);
    InsertSort(&arr, 0);
    DisplayArray(&arr);
    struct Array arr1 = {{-1, 23, 44, -2, -1, 0, -5}, 10, 7};
    ReArrange(&arr1);
    DisplayArray(&arr1);
    return 0;
}