#include <stdio.h>
#include <limits.h>

#define V 5

void dijkstra(int graph[V][V], int source) {
    int dist[V], visited[V] = {0};
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX;
    dist[source] = 0;

    for (int step = 0; step < V - 1; step++) {
        int u = -1;
        for (int i = 0; i < V; i++)
            if (!visited[i] && (u == -1 || dist[i] < dist[u]))
                u = i;
        if (u == -1)
            break;
        visited[u] = 1;
        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
        }
    }
    for (int i = 0; i < V; i++)
        printf("%d: %d\n", i, dist[i]);
}

int main(void) {
    int graph[V][V] = {
        {0, 10, 3, 0, 0},
        {10, 0, 1, 2, 0},
        {3, 1, 0, 8, 2},
        {0, 2, 8, 0, 7},
        {0, 0, 2, 7, 0}
    };
    dijkstra(graph, 0);
    return 0;
}
