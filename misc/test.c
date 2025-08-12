
#include<stdio.h>

int test(int* array) {
    for (int i=0; i<5; i++) *(array+i) = i;
    for (int i=0; i<5; i++) printf("%d ", *(array+i));
    return array;
}

int main() {
    int *arr[5] = {0};
    // printf("%p", test(&arr));
    test(&arr);
    for (int i=0; i<5; i++) printf("%d ", arr[i]);
    return 0;
}