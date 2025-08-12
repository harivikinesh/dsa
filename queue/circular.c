
#include<stdio.h>
#include<stdlib.h>

struct Queue {
    int size;
    int front;
    int rear;
    int *Q;
};

void Create(struct Queue *qe, int n) {
    qe->front = qe->rear = 0;
    qe->Q = (int *)malloc(n*sizeof(qe->size));
}

int isEmpty(struct Queue *qe) {
    return (qe->front==qe->rear)?1:0;
}

int isFull(struct Queue *qe) {
    return (((qe->rear+1)%qe->size)==qe->size-1)?1:0;
}

void enQueue(struct Queue *qe, int x) {
    if (isFull(qe)) printf("Queue is Full\n");
    else {
        qe->rear = (qe->rear+1)%qe->size;
        qe->Q[qe->rear] = x;
    }
}

int deQueue(struct Queue *qe) {
    int x = -1;
    if(isEmpty(qe)) printf("Queue is Empty\n");
    else {
        qe->front = (qe->front+1)%qe->size;
        x = qe->Q[qe->front];
    }
    return x;
}


void Display(struct Queue qe) {
    printf("\nElements in the Queue\n");
    int i = qe.front+1;
    do {
        printf("%d => ", qe.Q[i]);
        i = (i+1)%qe.size;
    } while(i!=(qe.rear+1)%qe.size);
    printf("(nil)\n");
}

int main() {
    struct Queue q;
    Create(&q, 5);
    enQueue(&q, 1);
    enQueue(&q, 4);
    enQueue(&q, 19);
    enQueue(&q, 10);
    Display(q);
    deQueue(&q);
    deQueue(&q);
    Display(q);
    return 0;
}