#include <stdio.h>

#define V 6

void topological_sort(int graph[V][V]) {
    int indegree[V] = {0};
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            if (graph[i][j])
                indegree[j]++;

    for (int count = 0; count < V; count++) {
        int node = -1;
        for (int i = 0; i < V; i++)
            if (indegree[i] == 0) {
                indegree[i] = -1;
                node = i;
                break;
            }
        if (node == -1)
            break;
        printf("%d ", node);
        for (int next = 0; next < V; next++)
            if (graph[node][next] && indegree[next] > 0)
                indegree[next]--;
    }
    printf("\n");
}

int main(void) {
    int graph[V][V] = {0};
    graph[5][2] = graph[5][0] = 1;
    graph[4][0] = graph[4][1] = 1;
    graph[2][3] = 1;
    graph[3][1] = 1;
    topological_sort(graph);
    return 0;
}
