
#include<stdio.h>
#include<stdlib.h>

struct Stack {
    int size;
    int top;
    int *s;
};

void Create(struct Stack *st) {
    printf("Enter stack size: ");
    scanf("%d", &st->size);
    st->top = -1;
    st->s = (int *)malloc(st->size*sizeof(st->size));
}

int isEmpty(struct Stack *st) {
    return (st->top == -1)?1:0;
}

int isFull(struct Stack *st) {
    return (st->top == st->size-1)?1:0;
}

void Push(struct Stack *st, int x) {
    if (isFull(st)) printf("Stack overflow\n");
    else {
        st->top++;
        st->s[st->top] = x;
    }
}

int Pop(struct Stack *st) {
    int x = -1;
    if (isEmpty(st)) printf("Stack underflow\n");
    else {
        x = st->s[st->top];
        st->top--;
    }
    return x;
}

int Peek(struct Stack st, int pos) {
    int x = -1;
    int index = st.top-pos+1;
    if (index < 0) printf("Invalid Position\n");
    else x = st.s[index];
    return x;
}

int stackTop(struct Stack *st) {
    return (st->top != -1)?st->s[st->top]:-1;
}

void Display(struct Stack st) {
    printf("\nElements in the Stack are\n");
    for (int i=st.top; i>=0; i--) printf("%d\n", st.s[i]);
}

int main() {
    struct Stack s;
    Create(&s);
    Push(&s, 5);
    Push(&s, 19);
    Push(&s, 12);
    printf("Stack Peek %d\n", Peek(s, 3));
    Display(s);
    Pop(&s);
    Display(s);
    printf("Stack Top %d\n", stackTop(&s));
    printf("Stack Peek %d\n", Peek(s, 1));
    printf("Stack Peek %d\n", Peek(s, 6));
    return 0;
}