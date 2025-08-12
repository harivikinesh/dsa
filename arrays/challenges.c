
#include<stdio.h>

struct Array {
    int A[10], size, length;
};

void MinMax(struct Array *arr, int *min, int *max) {
    *min = arr->A[0];
    *max = arr->A[0];
    for (int i=1; i<arr->length; i++) {
        if (*min < arr->A[i]) *max = arr->A[i];
        else if (*max > arr->A[i]) *min = arr->A[i];
    }
}

// assumption list is sorted and contains natural numbers in order.
// approach first element - index = constant(diff)
// missing element - index + constant(diff)
// new constant is constant+1;
// time complexity O(n^2) - bad
void MissingElements(struct Array *arr) {
    printf("Element missing in the array are\n");
    int diff = arr->A[0];
    for (int i=0; i<arr->length; i++) {
        if (arr->A[i]-i != diff) {
            while (diff < arr->A[i]-i) {
                printf("%d ", i+diff);
                diff++;
            }
        }
    }
}

// finding missing elements in the array using HashTable
// if space is not a constraint
// time complexity: O(n)
void MissingElementsHashTable (struct Array *arr) {
    printf("\nElement(s) missing in the Array using Hash Table are\n");
    int H[15] = {0}; // defining array size can be tricky
    for (int i=0; i<arr->length; i++) H[arr->A[i]]++;
    for (int i=0; i<10; i++) printf("%d ", H[i]);
    printf("\n");
    for (int i=1; i<10; i++) if(H[i] == 0) printf("%d ", i);
}

void DuplicateElements(struct Array *arr) {
    printf("\nDuplicate Elements in the array are\n");
    int lastDuplicate = 0;
    for (int i=0; i<arr->length-1; i++) {
        if (arr->A[i] == arr->A[i+1] && lastDuplicate != arr->A[i]) {
            lastDuplicate = arr->A[i];
            int j=i;
            while (arr->A[++j] == arr->A[i]); // ++j only if it is sorted
            printf("%d => %d\n", arr->A[i], j-i);
            i = j - 1;
        }
    }
}


// hash table should work for both sorted and unsorted array.
void DuplicateElementsHashTable(struct Array *arr) {
    printf("\nDuplicate Elements using Hash Table in the array are\n");
    int H[10] = {0};
    for (int i=0; i<arr->length; i++) H[arr->A[i]]++;
    for (int i=0; i<arr->length; i++) if (H[i]>1) printf("%d => %d\n", i, H[i]);
}

void SumPair(struct Array *arr, int k) {
    printf("\n pair of elements with sum %d", k);
    int H[20] = {0};
    for (int i=0; i<arr->length; i++) H[arr->A[i]]++;
    for (int i=0; i<arr->length; i++) if (H[k-arr->A[i]] != 0 && arr->A[i] < k) printf("(%d, %d)\n", arr->A[i], k-arr->A[i]);
}

int main() {
    struct Array arr={{1, 2, 3, 4, 6, 9, 10}, 10, 7};
    int min=0, max=0;
    // minimum and maximum in single pass
    MinMax(&arr, &min, &max);
    printf("min = %d, max = %d\n", min, max);

    // finding single missing element
    MissingElements(&arr);
    MissingElementsHashTable(&arr);

    struct Array ar={{1, 2, 3, 3, 4, 5, 5, 5, 6, 6}, 10, 10};
    DuplicateElements(&ar);
    struct Array a={{8, 2, 8, 9, 2, 2, 9, 1, 5, 6}, 10, 10};
    DuplicateElementsHashTable(&a);
    struct Array b={{6, 3, 8, 10, 16, 7, 5, 2, 9, 14}, 10, 10};
    SumPair(&b, 10);
    struct Array bc={{1, 3, 4, 5, 6, 8, 9, 10, 12, 14}, 10, 10};
    SumPair(&bc, 10);
    return 0;
}
