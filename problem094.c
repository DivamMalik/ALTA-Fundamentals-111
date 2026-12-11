#include <stdio.h>

#define V 4

int dfs_cycle(int graph[V][V], int node, int visited[V], int parent) {
    visited[node] = 1;
    for (int next = 0; next < V; next++) {
        if (!graph[node][next])
            continue;
        if (!visited[next] && dfs_cycle(graph, next, visited, node))
            return 1;
        if (next != parent)
            return 1;
    }
    return 0;
}

int main(void) {
    int graph[V][V] = {
        {0, 1, 1, 0},
        {1, 0, 0, 1},
        {1, 0, 0, 1},
        {0, 1, 1, 0}
    };
    int visited[V] = {0};
    printf("%s\n", dfs_cycle(graph, 0, visited, -1) ? "Cycle" : "No cycle");
    return 0;
}
