
#include <stdio.h>

void reverseUsingB(int A[], int size) {
    int B[size];

    for (int i=size-1, j=0; j<size; i--, j++){
        B[j]=*(A+i);
    }
    for (int i=0; i<size; i++) *(A+i)=B[i];
}

void swap (int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void reverse(int A[], int size) {
    for (int i=0, j=size-1; i<j; i++, j--) swap(A+i, A+j);
}

void shiftArray(int A[], char right, int size) {
    if (right == 'N') {
        for (int i=size-1; i>0; i--) *(A+i)=*(A+i-1);
        *(A) = 0;
    }
    else {
        for (int i=1; i<size; i++) *(A+i-1)=*(A+i);
        *(A+size-1) = 0;
    }
}

// void RotateArray(int A[], char right, int size, int repeat) {
//     if (right == 'N') {

//     }
//     else {

//     }
// }

void DisplayArr(int A[]) {
    for (int i=0; i<5; i++) printf("%d ", *(A+i));
    printf("\n");
}

int main () {
    int arr[] =  {1, 2, 3, 4, 5};
    reverseUsingB(arr, 5);
    DisplayArr(arr);
    reverse(arr, 5);
    DisplayArr(arr);
    shiftArray(arr, 'N', 5);
    DisplayArr(arr);
    shiftArray(arr, 'Y', 5);
    DisplayArr(arr);
    return 0;
}