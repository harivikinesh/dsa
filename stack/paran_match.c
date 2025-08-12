
#include<stdio.h>
#include<stdlib.h>

struct Node {
    char data;
    struct Node *next;
}*top=NULL;

int isEmpty() {
    return (!top)?1:0;
}

int isFull(struct Node *t) {
    return (!t)?1:0;
}

void Push(char x) {
    struct Node *t;
    t = (struct Node *)malloc(sizeof(struct Node));
    if (isFull(t)) printf("Stack Overflow\n");
    else {
        t->data = x;
        t->next = top;
        top = t;
    }
}

char Pop() {
    char x = -1;
    if (isEmpty()) printf("Stack Underflow\n");
    else {
        struct Node *t;
        t = top;
        top = top->next;
        x = t->data;
        free(t);
    }
    return x;
}

int stackTop() {
    if (top) return top->data;
}

void Display() {
    struct Node *p = top;
    printf("\n Elements in the stack\n");
    while (p) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

int isBalanced(char *exp) {

    for(int i=0; exp[i]!='\0'; i++) {
        if (exp[i] == '(' || exp[i] == '[' || exp[i] == '{') Push(exp[i]);
        else if (exp[i] == ')' || exp[i] == ']' || exp[i] == '}') {
            if (!top) return 0;
            char x = Pop();
            if (!((exp[i] == ')' && x == '(') ||
                (exp[i] == ']' && x == '[') ||
                (exp[i] == '}' && x == '{'))) return 0;
        }
    }
    return isEmpty();
}

int main() {
    char *exp ="((a+b)*(c+d))";
    printf("is Parenthesis Balanced %d\n", isBalanced(exp));
    char *e_exp ="{(a+b)*[c+d]}";
    printf("is Parenthesis Balanced %d\n", isBalanced(e_exp));
    e_exp ="{[a+b)*[c+d]}";
    printf("is Parenthesis Balanced %d\n", isBalanced(e_exp));
    return 0;
}