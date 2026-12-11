#include <stdio.h>
#include <stdlib.h>

#define V 4

typedef struct Edge {
    int vertex;
    struct Edge *next;
} Edge;

void add_edge(Edge *adj[], int from, int to) {
    Edge *edge = (Edge *)malloc(sizeof(Edge));
    edge->vertex = to;
    edge->next = adj[from];
    adj[from] = edge;
}

int main(void) {
    Edge *adj[V] = {NULL};
    int matrix[V][V] = {0};
    int edges[][2] = {{0, 1}, {0, 2}, {1, 3}};

    for (int i = 0; i < 3; i++) {
        int u = edges[i][0], v = edges[i][1];
        add_edge(adj, u, v);
        add_edge(adj, v, u);
        matrix[u][v] = matrix[v][u] = 1;
    }

    printf("Adjacency list:\n");
    for (int i = 0; i < V; i++) {
        printf("%d:", i);
        for (Edge *e = adj[i]; e; e = e->next)
            printf(" %d", e->vertex);
        printf("\n");
    }
    printf("Adjacency matrix:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }
    return 0;
}
