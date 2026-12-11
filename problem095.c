#include <stdio.h>

#define V 4

int dfs_cycle(int graph[V][V], int node, int visited[V], int recursion[V]) {
    visited[node] = recursion[node] = 1;
    for (int next = 0; next < V; next++) {
        if (!graph[node][next])
            continue;
        if (!visited[next] && dfs_cycle(graph, next, visited, recursion))
            return 1;
        if (recursion[next])
            return 1;
    }
    recursion[node] = 0;
    return 0;
}

int main(void) {
    int graph[V][V] = {
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {1, 0, 0, 1},
        {0, 0, 0, 0}
    };
    int visited[V] = {0}, recursion[V] = {0};
    printf("%s\n", dfs_cycle(graph, 0, visited, recursion) ? "Cycle" : "No cycle");
    return 0;
}
