
#include <stdio.h>
#include <stdlib.h>

struct Array {
    int arr[15], size, length;
};

struct Array* Merge(struct Array *a, struct Array *b) {
    struct  Array *c = (struct Array *)malloc(sizeof(struct Array));
    int i=0, j=0, k=0;
    while (i<a->length && j<b->length) {
        if (a->arr[i] < b->arr[j]) c->arr[k++] = a->arr[i++];
        else c->arr[k++] = b->arr[j++];
    }
    for (; i<a->length;i++) c->arr[k++]=a->arr[i];
    for (; j<b->length;j++) c->arr[k++]=b->arr[j];
    c->size=c->length = a->length + b->length;
    return c;
}

void DisplayArray(struct Array a) {
    for (int i=0; i<a.length; i++) printf("%d ", a.arr[i]);
    printf("\n");
}

int main() {
    struct Array A = {{1, 6, 9, 12, 15, 16}, 6, 6};
    struct Array B = {{0, 2, 10, 12, 17, 18}, 6, 6};
    struct Array *C;
    C = Merge(&A, &B);
    DisplayArray(*C);
    return 0;
}