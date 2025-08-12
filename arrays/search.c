// Including Headers
#include <stdio.h>

// Defining Structure for Array
struct Array {
    int A[10], length, size;
};

// Swap using pointers
// Using third variable is better compared to without using it.
// as it reduces the operation required to complete the swapping
// swap without third variable
// a = a + b; b = a - b; a = a - b;
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int LinearSearch(struct Array *arr, int key) {
    for (int i=0; i<arr->length; i++) {
        if (arr->A[i] == key) {
            // Improvised
            // swap(&arr->A[i], &arr->A[i-1]); // Transposition
            // swap(&arr->A[i], &arr->A[0]); // Move to Head
            return i;
        }
    }
    return -1;
}

int BinarySearch(struct Array *arr, int key) {
    int l=0, mid=0, h=arr->length-1;
    while ( l<= h ) {
        mid = (l+h)/2;
        if (key == arr->A[mid]) return mid;
        else if (key < arr->A[mid]) h = mid - 1;
        else l = mid + 1;
    }
    return -1;
}

int RecursiveBinarySearch(struct Array *arr, int key, int l, int h) {
    if ( l <= h ) {
        int mid = (l+h)/2;
        if (key == arr->A[mid]) return mid;
        else if (key < arr->A[mid]) return RecursiveBinarySearch(arr, key, l, mid-1);
        else return RecursiveBinarySearch(arr, key, mid+1, h);
    }
    return -1;
}

int main() {
    struct Array arr = {{1, 2, 3, 4, 5}, 5, 10};

    printf("Linear Search => %d\n", LinearSearch(&arr, 5)); // returns 3
    printf("Binary Search => %d\n", BinarySearch(&arr, 5)); // returns 2
    printf("Recursive Binary Search => %d\n", RecursiveBinarySearch(&arr, 5, 0, arr.length));
    for (int i=0; i<arr.length; i++) printf("%d, ", arr.A[i]);
    return 0;
}

