
#include<stdio.h>
#include "Queue.h"

int G[7][7] = {
    {0, 0, 0, 0, 0, 0, 0},
    {0, 0, 1, 1, 0, 0, 0},
    {0, 1, 0, 0, 1, 0, 0},
    {0, 1, 0, 0, 1, 0, 0},
    {0, 0, 1, 1, 0, 1, 1},
    {0, 0, 0, 0, 1, 0, 0},
    {0, 0, 0, 0, 1, 0, 0}
};

void BFS (int G[][7], int start, int n) {
    int i=start;
    int visited[7]={0};

    printf("%d ", i);
    visited[i] = 1;
    enQueue(i);

    while (!isEmpty()) {
        i=deQueue();
        for (int j=1; j<n; j++) {
            if (G[i][j]==1 && visited[j]==0) {
                printf("%d ", j);
                visited[j] = 1;
                enQueue(j);
            }
        }
    }
}

int main () {
    BFS(G, 5, 7);
    return 0;
}