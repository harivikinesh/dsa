
// Including Headers
#include <stdio.h>

// defining structure
struct Array {
    int A[10];
    int size;
    int length;
};

// Append Function
void append (struct Array *arr, int element) {
    if (arr->length < arr->size) arr->A[arr->length++]=element;
}

// Insert Function
void insert (struct Array *arr, int element, int index) {
    if (index >= 0 && index <= arr->length ) {
        for (int i=arr->length; i>index; i--) arr->A[i] = arr->A[i-1];
        arr->A[index] = element;
        arr->length++;
    }
}

// Delete Function
void delete (struct Array *arr, int index) {
    for (int i=index; i<=arr->length-1; i++) arr->A[i]=arr->A[i+1];
    arr->length--;
}

// Display Function
void display (struct Array *arr) {
    for (int i=0; i<arr->length; i++) printf("%d", arr->A[i]);
}

int main() {
    struct Array arr = {{1, 3, 3, 4, 5}, 10, 5};
    append(&arr, 6);
    insert(&arr, 2, 1);
    delete(&arr, 2);
    display(&arr);
    return 0;
}