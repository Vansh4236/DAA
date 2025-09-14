#include <stdio.h>
#include <limits.h>
int main()
{
    int V, E;
    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &V, &E);
    int u[100], v[100], w[100]; // store edges
    printf("Enter edges (u v weight):\n");
    for (int i = 0; i < E; i++)
    {
        scanf("%d %d %d", &u[i], &v[i], &w[i]);
    }
    int src;
    printf("Enter source vertex: ");
    scanf("%d", &src);
    int dist[100];
    for (int i = 0; i < V; i++)
    {
        dist[i] = INT_MAX; // initialize distances
    }
    dist[src] = 0;
    for (int i = 1; i < V; i++)
    {
        for (int j = 0; j < E; j++)
        {
            if (dist[u[j]] != INT_MAX &&
                dist[u[j]] + w[j] < dist[v[j]])
            {
                dist[v[j]] = dist[u[j]] + w[j];
            }
        }
    }
    int cycle = 0;
    for (int j = 0; j < E; j++)
    {
        if (dist[u[j]] != INT_MAX && dist[u[j]] + w[j] < dist[v[j]])
        {
            cycle = 1;
            break;
        }
    }
    if (cycle == 1)
    {
        printf("Graph contains negative weight cycle\n");
    }
    else
    {
        printf("Vertex distances from source:\n");
        for (int i = 0; i < V; i++)
        {
            if (dist[i] == INT_MAX)
                printf("%d INF\n", i);
            else
                printf("%d %d\n", i, dist[i]);
        }
    }
    return 0;
}