
#include<stdio.h>
#include<string.h>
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

int Precedence (char x) {
    if (x=='+' || x=='-') return 1;
    else if (x=='*' || x=='/') return 2;
    return 0;
}

int isOperand (char x) {
    return (Precedence(x) == 0)?1:0;
}

char* InToPost(char *infix) {
    char *postfix;
    int len = strlen(infix)+1;
    postfix = (char *)malloc(len*sizeof(char));
    int i=0, j=0;
    while (infix[i] != '\0') {
        if (isOperand(infix[i])) postfix[j++]=infix[i++];
        else {
            // initially stack is empty, it might give error.
            if (Precedence(infix[i])>Precedence(stackTop())) Push(infix[i++]);
            else postfix[j++] = Pop();
        }
    }
    while(top!=NULL) postfix[j++] = Pop();
    postfix[j]='\0';
    return postfix;
}

int EvalPostFix(char *postfix) {
    int x1, x2;
    for (int i=0; postfix[i]!='\0'; i++) {
        if (isOperand(postfix[i])) Push(postfix[i]-'0');
        else {
            x2 = Pop(); x1 = Pop();
            switch(postfix[i]) {
                case '+': Push(x1+x2); break;
                case '-': Push(x1-x2); break;
                case '*': Push(x1*x2); break;
                case '/': Push(x1/x2); break;
            }
        }
    }
    return Pop();
}

void Display() {
    struct Node *p = top;
    printf("\nElements in the stack\n");
    while (p) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

int main() {
    char *exp1 = "a+b*c+d", *exp2 = "a+b*c-d/e";
    Push('#');
    printf("Infix express -> %s\n", exp1);
    printf("Postfix expression -> %s\n", InToPost(exp1));
    Push('#');
    printf("Infix express -> %s\n", exp2);
    printf("Postfix expression -> %s\n", InToPost(exp2));
    char *exp3 = "35*62/+4-";
    printf("Postfix expression -> %s\nEvaluated Result -> %d", exp3, EvalPostFix(exp3));
    return 0;
}