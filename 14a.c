

#include <stdio.h>
#define MAX 100

int adj[MAX][MAX], visited[MAX], n;

void bfs(int start) {
    int q[MAX], front=0, rear=0;
    visited[start]=1;
    q[rear++]=start;
    while (front<rear) {
        int node=q[front++];
        printf("%d ",node);
        for (int i=0;i<n;i++) {
            if (adj[node][i] && !visited[i]) {
                visited[i]=1;
                q[rear++]=i;
            }
        }
    }
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d",&n);
    printf("Enter adjacency matrix:\n");
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) scanf("%d",&adj[i][j]);
    }
    printf("BFS starting from 0: ");
    bfs(0);
    return 0;
}
