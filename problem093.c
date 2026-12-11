#include <stdio.h>

#define V 5

void dfs(int graph[V][V], int node, int visited[V]) {
    visited[node] = 1;
    printf("%d ", node);
    for (int next = 0; next < V; next++)
        if (graph[node][next] && !visited[next])
            dfs(graph, next, visited);
}

int main(void) {
    int graph[V][V] = {
        {0, 1, 1, 0, 0}, {1, 0, 0, 1, 0},
        {1, 0, 0, 1, 0}, {0, 1, 1, 0, 1},
        {0, 0, 0, 1, 0}
    };
    int visited[V] = {0};
    dfs(graph, 0, visited);
    printf("\n");
    return 0;
}
