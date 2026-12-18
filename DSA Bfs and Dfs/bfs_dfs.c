#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int n;

void addEdge(int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;
}

void resetVisited() {
    for (int i = 0; i < n; i++)
        visited[i] = 0;
}

void bfs(int start) {
    int queue[MAX];
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    while (front < rear) {
        int node = queue[front++];
        printf("%c ", 'A' + node);

        for (int i = 0; i < n; i++) {
            if (graph[node][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

void dfs(int node) {
    visited[node] = 1;
    printf("%c ", 'A' + node);

    for (int i = 0; i < n; i++) {
        if (graph[node][i] == 1 && visited[i] == 0)
            dfs(i);
    }
}

int main() {
    n = 6;

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);
    addEdge(4, 5);

    printf("BFS: ");
    resetVisited();
    bfs(0);

    printf("DFS: ");
    resetVisited();
    dfs(0);
    printf("\n");

    return 0;
}
