
#include <stdio.h>
// #include <stdlib.h>

int a[] = {1, 4, 9, 10, 23, 0};
int length = sizeof(a)/sizeof(int);
// int length = *(&a + 1) - a;

int minValue() {
    int min=a[0];
    for (int i=0; i<length; i++) {
        if (min > a[i]) min = a[i];
    }
    return min;
}

int maxValue() {
    int max=a[0];
    for (int i=0; i<length; i++) {
        if (max < a[i]) max = a[i];
    }
    return max;
}

int sumArray() {
    int sum=0;
    for (int i=0; i<length; i++) sum += a[i];
    return sum;
}

int RecursiveSum(int arr[], int n) {
    if (n < 0) return 0;
    else return RecursiveSum(arr, n-1)+ arr[n];
}

int main() {
    printf("minimum value in the array is %d\n", minValue());
    printf("maximum value in the array is %d\n", maxValue());
    printf("Sum of Array Elements are %d\n", sumArray());
    printf("Sum(R) of Array Elements are %d\n", RecursiveSum(a, length-1));
    return 0;
}