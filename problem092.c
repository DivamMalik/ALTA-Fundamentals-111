#include <stdio.h>

#define V 5

void bfs(int graph[V][V], int start) {
    int queue[V], front = 0, rear = 0, visited[V] = {0};
    queue[rear++] = start;
    visited[start] = 1;
    while (front < rear) {
        int node = queue[front++];
        printf("%d ", node);
        for (int next = 0; next < V; next++) {
            if (graph[node][next] && !visited[next]) {
                visited[next] = 1;
                queue[rear++] = next;
            }
        }
    }
}

int main(void) {
    int graph[V][V] = {
        {0, 1, 1, 0, 0}, {1, 0, 0, 1, 0},
        {1, 0, 0, 1, 0}, {0, 1, 1, 0, 1},
        {0, 0, 0, 1, 0}
    };
    bfs(graph, 0);
    printf("\n");
    return 0;
}
