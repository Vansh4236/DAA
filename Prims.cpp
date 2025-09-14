#include <stdio.h>
int main()
{
    int V;
    printf("Enter number of vertices: ");
    scanf("%d", &V);
    int cost[20][20];
    printf("Enter cost adjacency matrix (0 for no edge) :\n ");
                   for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0) // no edge
                cost[i][j] = 999;
        }
    }
    int selected[20];
    for (int i = 0; i < V; i++){
        selected[i] = 0;
    selected[0] = 1;
    int edges = 0, mincost = 0;
    printf("Edges in Minimum Spanning Tree:\n");
    while (edges < V - 1)
    {
        int u = -1, v = -1, min = 999;
        for (int i = 0; i < V; i++)
        {
            if (selected[i])
            {
                for (int j = 0; j < V; j++)
                {
                    if (!selected[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }
        printf("%d -- %d == %d\n", u, v, min);
        mincost += min;
        selected[v] = 1;
        edges++;
    }
    printf("Minimum Cost = %d\n", mincost);
    return 0;
}